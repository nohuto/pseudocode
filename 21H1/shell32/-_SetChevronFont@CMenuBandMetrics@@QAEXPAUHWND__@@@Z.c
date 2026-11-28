/*
 * XREFs of ?_SetChevronFont@CMenuBandMetrics@@QAEXPAUHWND__@@@Z @ 0x698CFFC2
 * Callers:
 *     ?Init@CMenuBandMetrics@@QAEXPAUHWND__@@@Z @ 0x698CFEDE (-Init@CMenuBandMetrics@@QAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?_CalcFont@CMenuBandMetrics@@QAEPAUHFONT__@@PAUHWND__@@PBGKGPAH22HH@Z @ 0x698D0074 (-_CalcFont@CMenuBandMetrics@@QAEPAUHFONT__@@PAUHWND__@@PBGKGPAH22HH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMenuBandMetrics::_SetChevronFont(CMenuBandMetrics *this, HWND hWnd)
{
  int pvParam[63]; // [esp+8h] [ebp-204h] BYREF
  unsigned __int16 v4[128]; // [esp+104h] [ebp-108h] BYREF

  pvParam[0] = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) )
    *((_DWORD *)this + 10) = CMenuBandMetrics::_CalcFont(
                               this,
                               hWnd,
                               v4,
                               1u,
                               (_WORD)this + 20,
                               (int *)this + 5,
                               (int *)this + 4,
                               (int *)this + 5,
                               -900,
                               (int)this + 20);
}
