/*
 * XREFs of __tailMerge_api_ms_win_shcore_thread_l1_1_0_dll @ 0x6997DB97
 * Callers:
 *     __imp_load__SHCreateThread@16 @ 0x6997DB8D (__imp_load__SHCreateThread@16.c)
 *     __imp_load__SetProcessReference@4 @ 0x6997DBEB (__imp_load__SetProcessReference@4.c)
 *     __imp_load__SHCreateThreadRef@8 @ 0x6997DBF5 (__imp_load__SHCreateThreadRef@8.c)
 *     __imp_load__SHSetThreadRef@4 @ 0x6997DBFF (__imp_load__SHSetThreadRef@4.c)
 *     __imp_load__SHCreateThreadWithHandle@20 @ 0x6997DC74 (__imp_load__SHCreateThreadWithHandle@20.c)
 *     __imp_load__SHGetThreadRef@4 @ 0x6997DCB7 (__imp_load__SHGetThreadRef@4.c)
 *     __imp_load__GetProcessReference@4 @ 0x6997DCCB (__imp_load__GetProcessReference@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_shcore_thread_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_thread_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
