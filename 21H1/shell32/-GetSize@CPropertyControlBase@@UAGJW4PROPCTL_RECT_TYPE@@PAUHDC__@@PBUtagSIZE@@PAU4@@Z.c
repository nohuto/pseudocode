/*
 * XREFs of ?GetSize@CPropertyControlBase@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x698BC720
 * Callers:
 *     ?GetSize@CPropertyControlBase@@W3AGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x699ACA70 (-GetSize@CPropertyControlBase@@W3AGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z.c)
 *     ?GetSize@CHyperlinkPropertyControl@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x69B0D450 (-GetSize@CHyperlinkPropertyControl@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z.c)
 * Callees:
 *     ?_BaseDrawContent@CPropertyControlBase@@AAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BC7D3 (-_BaseDrawContent@CPropertyControlBase@@AAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CPropertyControlBase::GetSize(int a1, unsigned int a2, HDC a3, LONG *a4, LONG *a5)
{
  int result; // eax
  LONG v6; // edi
  LONG v7; // edx
  LONG v8; // eax
  LONG v9; // eax
  LONG v10; // [esp+10h] [ebp-18h]
  struct tagRECT v11; // [esp+14h] [ebp-14h] BYREF

  result = 1;
  if ( a2 <= 1 && a3 )
  {
    v6 = 0x7FFFFFFF;
    if ( a4 )
    {
      v7 = *a4;
      v10 = *a4;
    }
    else
    {
      v7 = 0x7FFFFFFF;
      v10 = 0x7FFFFFFF;
    }
    if ( a4 )
      v6 = a4[1];
    v11.left = 0;
    v11.top = 0;
    v11.right = v7;
    v11.bottom = v6;
    result = CPropertyControlBase::_BaseDrawContent((CPropertyControlBase *)(a1 - 32), a3, &v11, 0, 1u);
    if ( result >= 0 )
    {
      v8 = v11.right - v11.left;
      if ( v11.right - v11.left >= v10 )
        v8 = v10;
      *a5 = v8;
      v9 = v11.bottom - v11.top;
      if ( v11.bottom - v11.top >= v6 )
        v9 = v6;
      a5[1] = v9;
      return 0;
    }
  }
  else
  {
    *a5 = 0;
    a5[1] = 0;
  }
  return result;
}
