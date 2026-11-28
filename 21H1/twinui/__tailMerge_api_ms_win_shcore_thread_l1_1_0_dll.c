/*
 * XREFs of __tailMerge_api_ms_win_shcore_thread_l1_1_0_dll @ 0x1012A420
 * Callers:
 *     __imp_load__SHCreateThread@16 @ 0x1012A416 (__imp_load__SHCreateThread@16.c)
 *     __imp_load__SHGetThreadRef@4 @ 0x1012A46A (__imp_load__SHGetThreadRef@4.c)
 *     __imp_load__SHCreateThreadWithHandle@20 @ 0x1012A5C8 (__imp_load__SHCreateThreadWithHandle@20.c)
 *     __imp_load__SHCreateThreadRef@8 @ 0x1012A61F (__imp_load__SHCreateThreadRef@8.c)
 *     __imp_load__GetProcessReference@4 @ 0x1012A6E4 (__imp_load__GetProcessReference@4.c)
 *     __imp_load__SetProcessReference@4 @ 0x1012A6EE (__imp_load__SetProcessReference@4.c)
 *     __imp_load__SHSetThreadRef@4 @ 0x1012A6F8 (__imp_load__SHSetThreadRef@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_shcore_thread_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_thread_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
