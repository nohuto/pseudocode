/*
 * XREFs of ?_SetTimer@CMenuToolbarBase@@IAEHH@Z @ 0x69CE1569
 * Callers:
 *     ?PopupHelper@CMenuToolbarBase@@QAEXHH@Z @ 0x69CDF1BE (-PopupHelper@CMenuToolbarBase@@QAEXHH@Z.c)
 *     ?_OnHotItemChange@CMenuToolbarBase@@MAEJPAUtagNMTBHOTITEM@@@Z @ 0x69CE0000 (-_OnHotItemChange@CMenuToolbarBase@@MAEJPAUtagNMTBHOTITEM@@@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z @ 0x69CE05F0 (-_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MAEJI@Z @ 0x69CE0A80 (-_OnTimer@CMenuToolbarBase@@MAEJI@Z.c)
 *     ?_ResetTooltipOnMouseMove@CMenuToolbarBase@@IAEXXZ @ 0x69CE13DC (-_ResetTooltipOnMouseMove@CMenuToolbarBase@@IAEXXZ.c)
 *     ?HitTestDDT@CMenuSFToolbar@@UAEJIPAUtagPOINT@@PAK1@Z @ 0x69CE2AC0 (-HitTestDDT@CMenuSFToolbar@@UAEJIPAUtagPOINT@@PAK1@Z.c)
 *     ?HitTestDDT@CMenuStaticToolbar@@UAEJIPAUtagPOINT@@PAK1@Z @ 0x69CE7190 (-HitTestDDT@CMenuStaticToolbar@@UAEJIPAUtagPOINT@@PAK1@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMenuToolbarBase::_SetTimer(CMenuToolbarBase *this, unsigned int nIDEvent)
{
  int v3; // edx
  int v4; // eax
  unsigned __int16 *v6; // [esp+0h] [ebp-18h]
  unsigned int v7; // [esp+4h] [ebp-14h]
  WCHAR pszSrc[6]; // [esp+8h] [ebp-10h] BYREF

  if ( SystemParametersInfoW(0x6Au, 0, &g_lMenuPopupTimeout, 0) )
    goto LABEL_5;
  v3 = g_lMenuPopupTimeout;
  if ( g_lMenuPopupTimeout == -1 )
  {
    g_lMenuPopupTimeout = 4 * GetDoubleClickTime() / 5;
    if ( SHRegGetStringEx(
           L"Control Panel\\Desktop",
           HKEY_CURRENT_USER,
           (const WCHAR *)&stru_6989CC0C,
           2u,
           pszSrc,
           6u,
           v6,
           v7) >= 0 )
    {
      v3 = StrToIntW(pszSrc);
      g_lMenuPopupTimeout = v3;
      goto LABEL_6;
    }
LABEL_5:
    v3 = g_lMenuPopupTimeout;
  }
LABEL_6:
  switch ( nIDEvent )
  {
    case 0x8003u:
      goto LABEL_18;
    case 0x8008u:
      if ( (*((_BYTE *)this + 84) & 1) == 0 )
        return 1;
      v4 = *(_DWORD *)(*((_DWORD *)this + 5) + 152);
      if ( !v4 || (*(_BYTE *)(v4 + 40) & 1) != 0 || (*((_BYTE *)this + 84) & 0x20) != 0 )
        return 1;
      v3 *= 5;
      goto LABEL_19;
    case 0x8009u:
LABEL_18:
      v3 *= 2;
LABEL_19:
      if ( v3 < 2000 )
        v3 = 2000;
      return SetTimer((HWND)*((_DWORD *)this + 2), __PAIR64__(v3, nIDEvent), 0, (TIMERPROC)v6);
    case 0x800Au:
      v3 = 60000;
      break;
    case 0x800Bu:
      v3 = 2 * GetDoubleClickTime();
      break;
  }
  return SetTimer((HWND)*((_DWORD *)this + 2), __PAIR64__(v3, nIDEvent), 0, (TIMERPROC)v6);
}
