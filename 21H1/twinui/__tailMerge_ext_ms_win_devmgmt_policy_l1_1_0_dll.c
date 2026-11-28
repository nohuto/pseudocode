/*
 * XREFs of __tailMerge_ext_ms_win_devmgmt_policy_l1_1_0_dll @ 0x1012A82F
 * Callers:
 *     __imp_load__PolicyManager_GetPolicyInt@12 @ 0x1012A825 (__imp_load__PolicyManager_GetPolicyInt@12.c)
 *     __imp_load__PolicyManager_IsPolicySetByMobileDeviceManager@12 @ 0x1012A840 (__imp_load__PolicyManager_IsPolicySetByMobileDeviceManager@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_devmgmt_policy_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_devmgmt_policy_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
