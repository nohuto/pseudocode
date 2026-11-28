/*
 * XREFs of ?GetSize@CRatingsControl@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x69BB9F00
 * Callers:
 *     ?GetSize@CRatingsControl@@W3AGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x699AFCE0 (-GetSize@CRatingsControl@@W3AGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z.c)
 *     ?AdjustWindowRectPCB@CRatingsControl@@UAGJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69BB9C10 (-AdjustWindowRectPCB@CRatingsControl@@UAGJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CRatingsControl::GetSize(_DWORD *a1, unsigned int a2, int a3, int a4, _DWORD *a5)
{
  int result; // eax
  int v6; // ecx

  result = -2147467259;
  v6 = a1[14];
  if ( v6 )
  {
    result = 1;
    if ( a2 > 1 )
    {
      *a5 = 0;
      a5[1] = 0;
    }
    else
    {
      *a5 = a1[27] + a1[29] + *(_DWORD *)(v6 + 8);
      result = 0;
      a5[1] = *(_DWORD *)(a1[14] + 12) + a1[28] + a1[30];
    }
  }
  return result;
}
