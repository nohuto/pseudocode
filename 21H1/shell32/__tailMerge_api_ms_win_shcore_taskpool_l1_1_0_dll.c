/*
 * XREFs of __tailMerge_api_ms_win_shcore_taskpool_l1_1_0_dll @ 0x6997DCA6
 * Callers:
 *     __imp_load__SHTaskPoolQueueTask@24 @ 0x6997DC9C (__imp_load__SHTaskPoolQueueTask@24.c)
 *     __imp_load__SHTaskPoolGetUniqueContext@0 @ 0x6997DD18 (__imp_load__SHTaskPoolGetUniqueContext@0.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_shcore_taskpool_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_taskpool_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
