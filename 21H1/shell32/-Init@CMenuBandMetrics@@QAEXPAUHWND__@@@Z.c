/*
 * XREFs of ?Init@CMenuBandMetrics@@QAEXPAUHWND__@@@Z @ 0x698CFEDE
 * Callers:
 *     ?_GetFontMetrics@CMenuBand@@AAEXXZ @ 0x698CF2B3 (-_GetFontMetrics@CMenuBand@@AAEXXZ.c)
 *     ?OnWinEvent@CMenuBand@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x698DEE50 (-OnWinEvent@CMenuBand@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 * Callees:
 *     ?_SetPaintMetrics@CMenuBandMetrics@@QAEXPAUHWND__@@@Z @ 0x698CFF85 (-_SetPaintMetrics@CMenuBandMetrics@@QAEXPAUHWND__@@@Z.c)
 *     ?_SetChevronFont@CMenuBandMetrics@@QAEXPAUHWND__@@@Z @ 0x698CFFC2 (-_SetChevronFont@CMenuBandMetrics@@QAEXPAUHWND__@@@Z.c)
 *     ?_SetArrowFont@CMenuBandMetrics@@QAEXPAUHWND__@@@Z @ 0x698D0033 (-_SetArrowFont@CMenuBandMetrics@@QAEXPAUHWND__@@@Z.c)
 *     ?_SetColors@CMenuBandMetrics@@QAEXXZ @ 0x698D01A9 (-_SetColors@CMenuBandMetrics@@QAEXXZ.c)
 *     ?_SetMenuFont@CMenuBandMetrics@@QAEXXZ @ 0x698D027F (-_SetMenuFont@CMenuBandMetrics@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMenuBandMetrics::Init(CMenuBandMetrics *this, HWND hWnd)
{
  HWND v3; // ecx
  COLORREF SysColor; // eax
  int pvParam; // [esp+Ch] [ebp-10h] BYREF
  int v6; // [esp+10h] [ebp-Ch]
  int v7; // [esp+14h] [ebp-8h]

  if ( !*((_DWORD *)this + 20) )
  {
    CMenuBandMetrics::_SetMenuFont(this);
    CMenuBandMetrics::_SetColors(this);
    pvParam = 12;
    v6 = 0;
    v7 = 0;
    if ( SystemParametersInfoW(0x42u, 0xCu, &pvParam, 0) )
      *((_DWORD *)this + 18) = v6 & 1;
    SystemParametersInfoW(0x1022u, 0, (char *)this + 76, 0);
    CMenuBandMetrics::_SetArrowFont(this, hWnd);
    CMenuBandMetrics::_SetChevronFont(this, hWnd);
    CMenuBandMetrics::_SetPaintMetrics(this, v3);
    SysColor = GetSysColor(7);
    *((_DWORD *)this + 11) = CreateSolidBrush(SysColor);
    *((_DWORD *)this + 20) = 1;
  }
}
