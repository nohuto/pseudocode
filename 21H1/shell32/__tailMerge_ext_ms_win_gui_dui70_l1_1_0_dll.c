/*
 * XREFs of __tailMerge_ext_ms_win_gui_dui70_l1_1_0_dll @ 0x69981183
 * Callers:
 *     __imp_load__DUI70_RichTextCreate@12 @ 0x69981179 (__imp_load__DUI70_RichTextCreate@12.c)
 *     __imp_load__DUI70_ElementSetAccessible@8 @ 0x69981194 (__imp_load__DUI70_ElementSetAccessible@8.c)
 *     __imp_load__DUI70_ElementSetAccRole@8 @ 0x6998119E (__imp_load__DUI70_ElementSetAccRole@8.c)
 *     __imp_load__DUI70_ElementSetID@8 @ 0x699811A8 (__imp_load__DUI70_ElementSetID@8.c)
 *     __imp_load__DUI70_RichTextSetConstrainLayout@8 @ 0x699811B2 (__imp_load__DUI70_RichTextSetConstrainLayout@8.c)
 *     __imp_load__DUI70_ElementSetContentAlign@8 @ 0x699811BC (__imp_load__DUI70_ElementSetContentAlign@8.c)
 *     __imp_load__DUI70_ElementSetContentString@8 @ 0x699811C6 (__imp_load__DUI70_ElementSetContentString@8.c)
 *     __imp_load__DUI70_ElementDestroy@8 @ 0x699811D0 (__imp_load__DUI70_ElementDestroy@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_gui_dui70_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_gui_dui70_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
