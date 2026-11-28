/*
 * XREFs of __tailMerge_api_ms_win_shell_shellfolders_l1_1_0_dll @ 0x6997E862
 * Callers:
 *     __imp_load__SHSetKnownFolderPath@16 @ 0x6997E858 (__imp_load__SHSetKnownFolderPath@16.c)
 *     __imp_load__SHGetFolderLocation@20 @ 0x6997E873 (__imp_load__SHGetFolderLocation@20.c)
 *     __imp_load__SHGetKnownFolderPath@16 @ 0x6997E87D (__imp_load__SHGetKnownFolderPath@16.c)
 *     __imp_load__SHGetFolderPathW@20 @ 0x6997E887 (__imp_load__SHGetFolderPathW@20.c)
 *     __imp_load__SHGetFolderPathAndSubDirW@24 @ 0x6997E891 (__imp_load__SHGetFolderPathAndSubDirW@24.c)
 *     __imp_load__SHGetFolderPathA@20 @ 0x6997E89B (__imp_load__SHGetFolderPathA@20.c)
 *     __imp_load__SHGetSpecialFolderPathW@16 @ 0x6997E8A5 (__imp_load__SHGetSpecialFolderPathW@16.c)
 *     __imp_load__SHGetSpecialFolderPathA@16 @ 0x6997E8AF (__imp_load__SHGetSpecialFolderPathA@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_shell_shellfolders_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shell_shellfolders_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
