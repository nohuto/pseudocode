/*
 * XREFs of __tailMerge_api_ms_win_appmodel_runtime_internal_l1_1_2_dll @ 0x101280BB
 * Callers:
 *     __imp_load__GetEffectivePackageStatusForUser@12 @ 0x101280B1 (__imp_load__GetEffectivePackageStatusForUser@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_appmodel_runtime_internal_l1_1_2_dll@<eax>(
        int a1@<eax>,
        int a2@<edx>,
        int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_appmodel_runtime_internal_l1_1_2_dll,
                                            a1);
  return Helper2(a3, a2);
}
