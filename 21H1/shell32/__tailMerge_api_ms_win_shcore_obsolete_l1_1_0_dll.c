/*
 * XREFs of __tailMerge_api_ms_win_shcore_obsolete_l1_1_0_dll @ 0x6997D8B0
 * Callers:
 *     __imp_load__CommandLineToArgvW@8 @ 0x6997D8A6 (__imp_load__CommandLineToArgvW@8.c)
 *     __imp_load__SHStrDupW@8 @ 0x6997D8C7 (__imp_load__SHStrDupW@8.c)
 *     __imp_load__SHStrDupA@8 @ 0x6997D8D1 (__imp_load__SHStrDupA@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_shcore_obsolete_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_obsolete_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
