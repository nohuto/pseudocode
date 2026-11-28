/*
 * XREFs of __tailMerge_ext_ms_win_shell_fileplaceholder_l1_1_0_dll @ 0x6998133E
 * Callers:
 *     __imp_load__FECommon_GetStorageProviderDisplayName@8 @ 0x69981334 (__imp_load__FECommon_GetStorageProviderDisplayName@8.c)
 *     __imp_load__FECommon_PerformCloudFilePinAction@12 @ 0x6998134F (__imp_load__FECommon_PerformCloudFilePinAction@12.c)
 *     __imp_load__FECommon_GetPlaceholderStatesFromFileAttributesAndReparsePointTag@8 @ 0x69981359 (__imp_load__FECommon_GetPlaceholderStatesFromFileAttributesAndReparsePointTag@8.c)
 *     __imp_load__FECommon_GetStorageProviderInfoFromItem@16 @ 0x69981363 (__imp_load__FECommon_GetStorageProviderInfoFromItem@16.c)
 *     __imp_load__FECommon_CSyncRootManager_CreateInstance@8 @ 0x6998136D (__imp_load__FECommon_CSyncRootManager_CreateInstance@8.c)
 *     __imp_load__FECommon_FilePlaceholder_BindToPrimaryStream@28 @ 0x69981377 (__imp_load__FECommon_FilePlaceholder_BindToPrimaryStream@28.c)
 *     __imp_load__FECommon_CreatePlaceholderFile@32 @ 0x69981381 (__imp_load__FECommon_CreatePlaceholderFile@32.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_shell_fileplaceholder_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_shell_fileplaceholder_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
