/*
 * XREFs of __tailMerge_ext_ms_win_com_ole32_l1_1_1_dll @ 0x6997E945
 * Callers:
 *     __imp_load__CoAllowSetForegroundWindow@8 @ 0x6997E93B (__imp_load__CoAllowSetForegroundWindow@8.c)
 *     __imp_load__CoInitialize@4 @ 0x6997E98C (__imp_load__CoInitialize@4.c)
 *     __imp_load__OleSaveToStream@8 @ 0x6997EA15 (__imp_load__OleSaveToStream@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_com_ole32_l1_1_1_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_com_ole32_l1_1_1_dll,
                                            a1);
  return Helper2(a3, a2);
}
