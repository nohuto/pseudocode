/*
 * XREFs of __tailMerge_api_ms_win_appmodel_runtime_l1_1_0_dll @ 0x1012A135
 * Callers:
 *     __imp_load__PackageFamilyNameFromFullName@12 @ 0x1012A12B (__imp_load__PackageFamilyNameFromFullName@12.c)
 *     __imp_load__GetPackagesByPackageFamily@20 @ 0x1012A150 (__imp_load__GetPackagesByPackageFamily@20.c)
 *     __imp_load__GetPackageFullName@12 @ 0x1012A26D (__imp_load__GetPackageFullName@12.c)
 *     __imp_load__GetApplicationUserModelId@12 @ 0x1012A295 (__imp_load__GetApplicationUserModelId@12.c)
 *     __imp_load__GetPackageId@12 @ 0x1012A2BA (__imp_load__GetPackageId@12.c)
 *     __imp_load__GetPackagePath@16 @ 0x1012A2C4 (__imp_load__GetPackagePath@16.c)
 *     __imp_load__OpenPackageInfoByFullName@12 @ 0x1012A329 (__imp_load__OpenPackageInfoByFullName@12.c)
 *     __imp_load__ClosePackageInfo@4 @ 0x1012A33D (__imp_load__ClosePackageInfo@4.c)
 *     __imp_load__GetPackageFamilyName@12 @ 0x1012A3B2 (__imp_load__GetPackageFamilyName@12.c)
 *     __imp_load__GetPackageInfo@20 @ 0x1012A3BC (__imp_load__GetPackageInfo@20.c)
 *     __imp_load__GetCurrentPackageInfo@16 @ 0x1012A3C6 (__imp_load__GetCurrentPackageInfo@16.c)
 *     __imp_load__PackageIdFromFullName@16 @ 0x1012A3EE (__imp_load__PackageIdFromFullName@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_appmodel_runtime_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_appmodel_runtime_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
