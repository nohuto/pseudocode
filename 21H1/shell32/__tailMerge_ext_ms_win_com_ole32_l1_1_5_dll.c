/*
 * XREFs of __tailMerge_ext_ms_win_com_ole32_l1_1_5_dll @ 0x6997E960
 * Callers:
 *     __imp_load__CreateClassMoniker@8 @ 0x6997E956 (__imp_load__CreateClassMoniker@8.c)
 *     __imp_load__OleSetClipboard@4 @ 0x6997E9AA (__imp_load__OleSetClipboard@4.c)
 *     __imp_load__OleGetClipboard@4 @ 0x6997E9D9 (__imp_load__OleGetClipboard@4.c)
 *     __imp_load__OleLoadFromStream@12 @ 0x6997EA1F (__imp_load__OleLoadFromStream@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_com_ole32_l1_1_5_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_com_ole32_l1_1_5_dll,
                                            a1);
  return Helper2(a3, a2);
}
