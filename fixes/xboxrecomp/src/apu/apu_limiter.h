/* A clean limiter. Two tanh in a row bent everything above half scale:
 * a telephone call over the music and the engine was heard as crackle
 * (2026-12-21). The loudness goes down before a peak arrives (64 samples of
 * look-ahead) and comes back slowly; the wave keeps its shape. */
#include <math.h>
typedef struct { float line[64][2], gain, want; int at, hold; } Limiter;
static inline void limiter_run(Limiter *l, float x[2], float top)
{
    const float a = fmaxf(fabsf(x[0]), fabsf(x[1])), need = a > top ? top / a : 1.0f;
    float *slot = l->line[l->at], out[2] = { slot[0], slot[1] };
    if (l->gain <= 0) l->gain = l->want = 1;
    slot[0] = x[0]; slot[1] = x[1];
    l->at = (l->at + 1) & 63;
    if (need <= l->want) { l->want = need; l->hold = 2400; }
    else if (l->hold > 0) l->hold--;
    else l->want += (1 - l->want) * .00012f;
    l->gain += (l->want - l->gain) * .075f;
    for (int c = 0; c < 2; c++) {
        x[c] = out[c] * l->gain;
        if (x[c] > top) x[c] = top; else if (x[c] < -top) x[c] = -top;
    }
}
