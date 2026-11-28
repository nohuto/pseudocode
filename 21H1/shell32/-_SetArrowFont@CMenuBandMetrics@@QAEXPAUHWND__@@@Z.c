/*
 * XREFs of ?_SetArrowFont@CMenuBandMetrics@@QAEXPAUHWND__@@@Z @ 0x698D0033
 * Callers:
 *     ?Init@CMenuBandMetrics@@QAEXPAUHWND__@@@Z @ 0x698CFEDE (-Init@CMenuBandMetrics@@QAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?_CalcFont@CMenuBandMetrics@@QAEPAUHFONT__@@PAUHWND__@@PBGKGPAH22HH@Z @ 0x698D0074 (-_CalcFont@CMenuBandMetrics@@QAEPAUHFONT__@@PAUHWND__@@PBGKGPAH22HH@Z.c)
 */

void __thiscall CMenuBandMetrics::_SetArrowFont(CMenuBandMetrics *this, HWND hWnd)
{
  int *v3; // eax
  int *v4; // ecx

  v3 = (int *)((char *)this + 12);
  v4 = (int *)((char *)this + 4);
  if ( *((_DWORD *)this + 8) )
  {
    *((_DWORD *)this + 9) = CMenuBandMetrics::_CalcFont(
                              this,
                              hWnd,
                              L"MARLETT",
                              2u,
                              (unsigned __int16)v4,
                              (int *)this + 2,
                              v4,
                              v3,
                              0,
                              (int)v4);
  }
  else
  {
    *v3 = 0;
    *v4 = 0;
    *((_DWORD *)this + 2) = 0;
  }
}
