/*
 * XREFs of __tailMerge_ext_ms_win_edputil_policy_l1_1_0_dll @ 0x10129DC8
 * Callers:
 *     __imp_load__EdpGetIsManaged@0 @ 0x10129DBE (__imp_load__EdpGetIsManaged@0.c)
 *     __imp_load__EdpGetContextForBinaryPath@8 @ 0x10129DD9 (__imp_load__EdpGetContextForBinaryPath@8.c)
 *     __imp_load__EdpGetContextForPackageFullName@8 @ 0x10129DE3 (__imp_load__EdpGetContextForPackageFullName@8.c)
 *     __imp_load__EdpFreeContext@4 @ 0x10129DF0 (__imp_load__EdpFreeContext@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_edputil_policy_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_edputil_policy_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
