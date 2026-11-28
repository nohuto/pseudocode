/*
 * XREFs of __tailMerge_ext_ms_win_devmgmt_policy_l1_1_1_dll @ 0x6998103C
 * Callers:
 *     __imp_load__PolicyManager_GetPolicy@16 @ 0x69981032 (__imp_load__PolicyManager_GetPolicy@16.c)
 *     __imp_load__PolicyManager_FreeGetPolicyData@4 @ 0x69981050 (__imp_load__PolicyManager_FreeGetPolicyData@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_devmgmt_policy_l1_1_1_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_devmgmt_policy_l1_1_1_dll,
                                            a1);
  return Helper2(a3, a2);
}
