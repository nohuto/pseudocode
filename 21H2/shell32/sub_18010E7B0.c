/*
 * XREFs of sub_18010E7B0 @ 0x18010E7B0
 * Callers:
 *     sub_1800470F0 @ 0x1800470F0 (sub_1800470F0.c)
 *     sub_1802FB3D0 @ 0x1802FB3D0 (sub_1802FB3D0.c)
 *     sub_1802FB3F0 @ 0x1802FB3F0 (sub_1802FB3F0.c)
 *     sub_180306190 @ 0x180306190 (sub_180306190.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_18010E7B0()
{
  unsigned int v0; // ebx
  POWER_PLATFORM_ROLE v1; // eax
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+20h] [rbp-68h] BYREF

  v0 = 0;
  v1 = PowerDeterminePlatformRole();
  if ( v1 == PlatformRoleMobile
    || v1 == PlatformRoleDesktop && GetPwrCapabilities(&spc) && spc.SystemBatteriesPresent && !spc.BatteriesAreShortTerm )
  {
    return 1;
  }
  return v0;
}
