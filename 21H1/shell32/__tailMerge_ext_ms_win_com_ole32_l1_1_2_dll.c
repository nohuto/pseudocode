/*
 * XREFs of __tailMerge_ext_ms_win_com_ole32_l1_1_2_dll @ 0x6997E9BE
 * Callers:
 *     __imp_load__RegisterDragDrop@8 @ 0x6997E9B4 (__imp_load__RegisterDragDrop@8.c)
 *     __imp_load__RevokeDragDrop@4 @ 0x6997E9CF (__imp_load__RevokeDragDrop@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_com_ole32_l1_1_2_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_com_ole32_l1_1_2_dll,
                                            a1);
  return Helper2(a3, a2);
}
