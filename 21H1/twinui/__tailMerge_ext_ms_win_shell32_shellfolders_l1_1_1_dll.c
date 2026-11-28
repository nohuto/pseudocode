/*
 * XREFs of __tailMerge_ext_ms_win_shell32_shellfolders_l1_1_1_dll @ 0x1012A2D8
 * Callers:
 *     __imp_load__PathMakeUniqueName@20 @ 0x1012A2CE (__imp_load__PathMakeUniqueName@20.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_shell32_shellfolders_l1_1_1_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_shell32_shellfolders_l1_1_1_dll,
                                            a1);
  return Helper2(a3, a2);
}
