/*
 * XREFs of __tailMerge_api_ms_win_shcore_path_l1_1_0_dll @ 0x6997DB57
 * Callers:
 *     __imp_load__PathBuildRootW@8 @ 0x6997DB4D (__imp_load__PathBuildRootW@8.c)
 *     __imp_load__PathIsNetworkPathW@4 @ 0x6997DC88 (__imp_load__PathIsNetworkPathW@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_shcore_path_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_path_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
