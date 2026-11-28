/*
 * XREFs of ceilf @ 0x180153C27
 * Callers:
 *     SHELL32_GetDPIAdjustedLogicalSize_0 @ 0x1800696EC (SHELL32_GetDPIAdjustedLogicalSize_0.c)
 *     sub_1801286EC @ 0x1801286EC (sub_1801286EC.c)
 *     sub_1803DE780 @ 0x1803DE780 (sub_1803DE780.c)
 *     sub_1803F1DD0 @ 0x1803F1DD0 (sub_1803F1DD0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
float __cdecl ceilf(float X)
{
  return __imp_ceilf(X);
}
