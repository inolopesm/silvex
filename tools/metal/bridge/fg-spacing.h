// WinMac by sahib453 and the WinMac contributors, https://github.com/sahib453/WinMac. GPL-3.0-or-later, credit required: see NOTICE.
// The requested minimum is relative to presentation scheduling. The display
// can show a shorter gap, so correct it using the two actual presentation times.
#pragma once
#include <math.h>

typedef struct {
    double correction;
    unsigned long long epoch, last;
} FGSpacing;

// At higher rates a small adjustment can move a pair across a display
// refresh boundary. Keep stock pacing there, with hysteresis around 22 FPS.
static int spacing_active(int active, double interval)
{
    return interval >= (active ? 0.042 : 0.046);
}

// Holding the real frame back lengthens the interval spacing_active looks at,
// so once on it could keep itself on: frames of 32 to 40 ms of GPU work stayed
// at 50 ms (20 FPS, #250, #453). When the GPU needs clearly less than the
// interval, spacing is left out for a moment. If the frames then come faster
// it stays off, else something other than spacing is slow and it returns.
enum { SPACING_SETTLE = 30, SPACING_TRIAL = 30, SPACING_AGAIN = 1200 };
typedef struct {
    int on, trial, wait;
} SpacingGate;

static int spacing_gate(SpacingGate *g, double interval, double gpu)
{
    if (g->trial) {
        if (!spacing_active(1, interval)) g->trial = 0;
        else if (!--g->trial) {
            g->on = 1;
            g->wait = SPACING_AGAIN;
        }
        return g->on;
    }
    int was = g->on;
    g->on = spacing_active(was, interval);
    if (!g->on) return 0;
    if (!was) g->wait = SPACING_SETTLE;
    if (g->wait) --g->wait;
    else if (gpu > 0 && gpu < 0.85 * interval) {
        g->on = 0;
        g->trial = SPACING_TRIAL;
    }
    return g->on;
}

// A screen of up to 75 Hz shows a picture only at a refresh. With three for a rendered frame (20 FPS on 60 Hz), one of
// the two pictures gets one and the other two whatever is held: asking for half the interval only shows the real one a
// refresh later. So whole refreshes are held, the half rounded down, and no more than the 30 ms target above reaches.
// Asked half a refresh short, as macOS rounds up to the next one. 0: a faster screen, where the feedback below is used.
static double spacing_whole(double interval, double refresh)
{
    if (!(refresh > 1.0 / 76.0)) return 0;
    double whole = fmin(floor(interval / refresh / 2 + 0.25), floor(0.030 / refresh) + 1);
    return (fmax(1, whole) - 0.5) * refresh;
}

static void spacing_sample(FGSpacing *s, unsigned long long epoch, unsigned long long frame,
                           double target, double generated, double real)
{
    double gap = real - generated;
    if (epoch != s->epoch || frame <= s->last || !(generated > 0 && gap > 0 && gap < 2 * target)) return;
    s->last = frame;
    // Limit changes to one millisecond per pair, and never add more
    // than half the desired gap or 10 ms. Ignore sub-millisecond jitter.
    double error = target - gap;
    if (fabs(error) < 0.0005) return;
    double step = fmax(-0.001, fmin(0.001, error * 0.2));
    s->correction = fmax(-0.004, fmin(fmin(0.010, target * 0.5), s->correction + step));
}

static double spacing_delay(FGSpacing *s, double target, int reset)
{
    if (reset) *s = (FGSpacing){ .epoch = s->epoch + 1 };
    return fmax(0.004, fmin(0.035, target + s->correction));
}
