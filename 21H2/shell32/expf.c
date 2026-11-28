/*
 * XREFs of expf @ 0x180153C33
 * Callers:
 *     sub_1803DE780 @ 0x1803DE780 (sub_1803DE780.c)
 *     sub_1803F1DD0 @ 0x1803F1DD0 (sub_1803F1DD0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
float __cdecl expf(float X)
{
  return __imp_expf(X);
}
