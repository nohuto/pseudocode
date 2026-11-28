/*
 * XREFs of ?_SetMenuFont@CMenuBandMetrics@@QAEXXZ @ 0x698D027F
 * Callers:
 *     ?Init@CMenuBandMetrics@@QAEXPAUHWND__@@@Z @ 0x698CFEDE (-Init@CMenuBandMetrics@@QAEXPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMenuBandMetrics::_SetMenuFont(CMenuBandMetrics *this)
{
  int pvParam[56]; // [esp+8h] [ebp-200h] BYREF
  LOGFONTW lf; // [esp+E8h] [ebp-120h] BYREF

  pvParam[0] = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) )
    *((_DWORD *)this + 8) = CreateFontIndirectW(&lf);
}
