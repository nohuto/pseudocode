/*
 * XREFs of __tailMerge_api_ms_win_appmodel_runtime_l1_1_1_dll @ 0x1012A164
 * Callers:
 *     __imp_load__GetStagedPackageOrigin@8 @ 0x1012A15A (__imp_load__GetStagedPackageOrigin@8.c)
 *     __imp_load__ParseApplicationUserModelId@20 @ 0x1012A1BF (__imp_load__ParseApplicationUserModelId@20.c)
 *     __imp_load__GetApplicationUserModelIdFromToken@12 @ 0x1012A234 (__imp_load__GetApplicationUserModelIdFromToken@12.c)
 *     __imp_load__FindPackagesByPackageFamily@28 @ 0x1012A23E (__imp_load__FindPackagesByPackageFamily@28.c)
 *     __imp_load__FormatApplicationUserModelId@16 @ 0x1012A31F (__imp_load__FormatApplicationUserModelId@16.c)
 *     __imp_load__GetPackageApplicationIds@16 @ 0x1012A333 (__imp_load__GetPackageApplicationIds@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_appmodel_runtime_l1_1_1_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_appmodel_runtime_l1_1_1_dll,
                                            a1);
  return Helper2(a3, a2);
}
