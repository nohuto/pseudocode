/*
 * XREFs of __tailMerge_api_ms_win_shell_shellfolders_l1_1_0_dll @ 0x1801193BB
 * Callers:
 *     __imp_load_SHSetKnownFolderPath @ 0x1801193AF (__imp_load_SHSetKnownFolderPath.c)
 *     __imp_load_SHGetFolderLocation @ 0x18011943A (__imp_load_SHGetFolderLocation.c)
 *     __imp_load_SHGetKnownFolderPath @ 0x18011944C (__imp_load_SHGetKnownFolderPath.c)
 *     __imp_load_SHGetFolderPathW @ 0x18011945E (__imp_load_SHGetFolderPathW.c)
 *     __imp_load_SHGetFolderPathAndSubDirW @ 0x180119470 (__imp_load_SHGetFolderPathAndSubDirW.c)
 *     __imp_load_SHGetFolderPathA @ 0x180119482 (__imp_load_SHGetFolderPathA.c)
 *     __imp_load_SHGetSpecialFolderPathW @ 0x180119494 (__imp_load_SHGetSpecialFolderPathW.c)
 *     __imp_load_SHGetSpecialFolderPathA @ 0x1801194A6 (__imp_load_SHGetSpecialFolderPathA.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B6A00 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shell_shellfolders_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shell_shellfolders_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
