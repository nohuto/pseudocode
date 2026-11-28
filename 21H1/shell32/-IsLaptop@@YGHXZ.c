/*
 * XREFs of ?IsLaptop@@YGHXZ @ 0x698F8079
 * Callers:
 *     ?IsMobilityCenterEnabledWithOverride@@YGHH@Z @ 0x698F801D (-IsMobilityCenterEnabledWithOverride@@YGHH@Z.c)
 *     ?TaskCondEval_IsMobilePC@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFD0B0 (-TaskCondEval_IsMobilePC@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B053A0 (-TaskCondEval_IsPresentationSettingsEnabled@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall IsLaptop()
{
  int v0; // esi
  POWER_PLATFORM_ROLE v1; // eax
  SYSTEM_POWER_CAPABILITIES spc; // [esp+4h] [ebp-50h] BYREF

  v0 = 0;
  v1 = PowerDeterminePlatformRole();
  if ( v1 == PlatformRoleMobile
    || v1 == PlatformRoleDesktop && GetPwrCapabilities(&spc) && spc.SystemBatteriesPresent && !spc.BatteriesAreShortTerm )
  {
    return 1;
  }
  return v0;
}
