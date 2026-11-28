/*
 * XREFs of __tailMerge_ext_ms_win_storage_sense_l1_2_0_dll @ 0x699810C2
 * Callers:
 *     __imp_load__GetStoragePolicySettings@12 @ 0x699810B8 (__imp_load__GetStoragePolicySettings@12.c)
 *     __imp_load__TriggerStoragePolicies@4 @ 0x699810D3 (__imp_load__TriggerStoragePolicies@4.c)
 *     __imp_load__ResetStoragePolicySettings@0 @ 0x699810DD (__imp_load__ResetStoragePolicySettings@0.c)
 *     __imp_load__SetStoragePolicySettings@12 @ 0x699810E7 (__imp_load__SetStoragePolicySettings@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_storage_sense_l1_2_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_storage_sense_l1_2_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
