/*
 * XREFs of __tailMerge_api_ms_win_core_shlwapi_legacy_l1_1_0_dll @ 0x1012A4A3
 * Callers:
 *     __imp_load__PathFindFileNameW@4 @ 0x1012A499 (__imp_load__PathFindFileNameW@4.c)
 *     __imp_load__PathParseIconLocationW@4 @ 0x1012A4C8 (__imp_load__PathParseIconLocationW@4.c)
 *     __imp_load__SHExpandEnvironmentStringsW@12 @ 0x1012A4D2 (__imp_load__SHExpandEnvironmentStringsW@12.c)
 *     __imp_load__PathFileExistsW@4 @ 0x1012A50B (__imp_load__PathFileExistsW@4.c)
 *     __imp_load__PathRemoveExtensionW@4 @ 0x1012A533 (__imp_load__PathRemoveExtensionW@4.c)
 *     __imp_load__PathGetDriveNumberW@4 @ 0x1012A5BE (__imp_load__PathGetDriveNumberW@4.c)
 *     __imp_load__PathUnquoteSpacesW@4 @ 0x1012A60B (__imp_load__PathUnquoteSpacesW@4.c)
 *     __imp_load__PathIsFileSpecW@4 @ 0x1012A63D (__imp_load__PathIsFileSpecW@4.c)
 *     __imp_load__PathIsValidCharW@8 @ 0x1012A647 (__imp_load__PathIsValidCharW@8.c)
 *     __imp_load__PathIsUNCW@4 @ 0x1012A65B (__imp_load__PathIsUNCW@4.c)
 *     __imp_load__PathMatchSpecExW@12 @ 0x1012A679 (__imp_load__PathMatchSpecExW@12.c)
 *     __imp_load__PathFindExtensionW@4 @ 0x1012A683 (__imp_load__PathFindExtensionW@4.c)
 *     __imp_load__PathIsPrefixW@8 @ 0x1012A6A1 (__imp_load__PathIsPrefixW@8.c)
 *     __imp_load__PathCombineW@12 @ 0x1012A702 (__imp_load__PathCombineW@12.c)
 *     __imp_load__PathIsRelativeW@4 @ 0x1012A716 (__imp_load__PathIsRelativeW@4.c)
 *     __imp_load__PathRemoveFileSpecW@4 @ 0x1012A726 (__imp_load__PathRemoveFileSpecW@4.c)
 *     __imp_load__PathAppendW@8 @ 0x1012A730 (__imp_load__PathAppendW@8.c)
 *     __imp_load__PathCommonPrefixW@12 @ 0x1012A744 (__imp_load__PathCommonPrefixW@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_core_shlwapi_legacy_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_shlwapi_legacy_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
