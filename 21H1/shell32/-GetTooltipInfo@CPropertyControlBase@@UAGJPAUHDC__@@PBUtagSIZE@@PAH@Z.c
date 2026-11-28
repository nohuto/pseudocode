/*
 * XREFs of ?GetTooltipInfo@CPropertyControlBase@@UAGJPAUHDC__@@PBUtagSIZE@@PAH@Z @ 0x69BE7260
 * Callers:
 *     ?GetTooltipInfo@CIconListControl@@UAGJPAUHDC__@@PBUtagSIZE@@PAH@Z @ 0x69B0D550 (-GetTooltipInfo@CIconListControl@@UAGJPAUHDC__@@PBUtagSIZE@@PAH@Z.c)
 * Callees:
 *     ?_BaseDrawContent@CPropertyControlBase@@AAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BC7D3 (-_BaseDrawContent@CPropertyControlBase@@AAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CPropertyControlBase::GetTooltipInfo(
        CPropertyControlBase *this,
        HDC hdc,
        const struct tagSIZE *a3,
        int *a4)
{
  int v4; // esi
  int result; // eax
  struct tagRECT v6; // [esp+Ch] [ebp-14h] BYREF

  v4 = 0;
  *a4 = 0;
  *(struct tagSIZE *)&v6.right = *a3;
  v6.left = 0;
  v6.top = 0;
  result = CPropertyControlBase::_BaseDrawContent((CPropertyControlBase *)((char *)this - 36), hdc, &v6, 0, 1u);
  if ( result >= 0 )
  {
    if ( v6.right - v6.left > a3->cx || v6.bottom - v6.top > a3->cy )
      v4 = 1;
    *a4 = v4;
  }
  return result;
}
