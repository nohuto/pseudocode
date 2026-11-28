/*
 * XREFs of ?_GetLargeIconSizeCB@@YGXPAUtagSIZE@@@Z @ 0x69912AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIconSize@@YGXW4ICONSIZE@@PAUtagSIZE@@@Z @ 0x69912B94 (-GetIconSize@@YGXW4ICONSIZE@@PAUtagSIZE@@@Z.c)
 *     ?_GetMetricsRegInt@@YGHPBGH@Z @ 0x69AA1323 (-_GetMetricsRegInt@@YGHPBGH@Z.c)
 */

void __stdcall _GetLargeIconSizeCB(struct tagSIZE *a1)
{
  int cx; // edi
  const unsigned __int16 *v2; // [esp+0h] [ebp-8h]
  int v3; // [esp+4h] [ebp-4h]

  GetIconSize(1, a1);
  cx = a1->cx;
  if ( !IsProcessDPIAware() )
    cx = _GetMetricsRegInt(v2, v3);
  a1->cy = cx;
  a1->cx = cx;
}
