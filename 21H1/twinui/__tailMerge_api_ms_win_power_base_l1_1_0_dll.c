/*
 * XREFs of __tailMerge_api_ms_win_power_base_l1_1_0_dll @ 0x10127EA2
 * Callers:
 *     __imp_load__PowerDeterminePlatformRoleEx@4 @ 0x10127E98 (__imp_load__PowerDeterminePlatformRoleEx@4.c)
 *     __imp_load__CallNtPowerInformation@20 @ 0x10127EEB (__imp_load__CallNtPowerInformation@20.c)
 *     __imp_load__GetPwrCapabilities@4 @ 0x10127F21 (__imp_load__GetPwrCapabilities@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_power_base_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_power_base_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
