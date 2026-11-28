/*
 * XREFs of __tailMerge_ext_ms_win_com_ole32_l1_1_3_dll @ 0x6997E92A
 * Callers:
 *     __imp_load__ReleaseStgMedium@4 @ 0x6997E920 (__imp_load__ReleaseStgMedium@4.c)
 *     __imp_load__DoDragDrop@16 @ 0x6997E9E3 (__imp_load__DoDragDrop@16.c)
 *     __imp_load__CreateOleAdviseHolder@4 @ 0x6997E9ED (__imp_load__CreateOleAdviseHolder@4.c)
 *     __imp_load__OleRegGetMiscStatus@12 @ 0x6997E9F7 (__imp_load__OleRegGetMiscStatus@12.c)
 *     __imp_load__OleRegGetUserType@12 @ 0x6997EA01 (__imp_load__OleRegGetUserType@12.c)
 *     __imp_load__OleRegEnumVerbs@8 @ 0x6997EA0B (__imp_load__OleRegEnumVerbs@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_com_ole32_l1_1_3_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_com_ole32_l1_1_3_dll,
                                            a1);
  return Helper2(a3, a2);
}
