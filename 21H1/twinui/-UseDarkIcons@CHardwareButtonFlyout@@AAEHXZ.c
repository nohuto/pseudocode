/*
 * XREFs of ?UseDarkIcons@CHardwareButtonFlyout@@AAEHXZ @ 0x103C289F
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z @ 0x103C1AB8 (-ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z @ 0x103C24FF (-ThemeChange@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CHardwareButtonFlyout::UseDarkIcons(CHardwareButtonFlyout *this)
{
  int v1; // esi
  int pvParam; // [esp+4h] [ebp-Ch] BYREF
  int v4; // [esp+8h] [ebp-8h]
  int v5; // [esp+Ch] [ebp-4h]

  v1 = 0;
  pvParam = 12;
  v4 = 0;
  v5 = 0;
  if ( SystemParametersInfoW(0x42u, 0xCu, &pvParam, 0) )
    v1 = v4 & 1;
  return v1 != 0 && GetSysColor(5) == 0xFFFFFF;
}
