/*
 * XREFs of ?IsLaptop@@YGHXZ @ 0x102B99B6
 * Callers:
 *     ?IsMobilityCenterEnabledWithOverride@@YGHH@Z @ 0x102B9A07 (-IsMobilityCenterEnabledWithOverride@@YGHH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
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
