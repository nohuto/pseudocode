/*
 * XREFs of __tailMerge_ext_ms_win_desktopappx_l1_1_5_dll @ 0x1012A95B
 * Callers:
 *     __imp_load__RegisterDesktopAppXPackageFamilyIfNecessary@20 @ 0x1012A951 (__imp_load__RegisterDesktopAppXPackageFamilyIfNecessary@20.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_desktopappx_l1_1_5_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_desktopappx_l1_1_5_dll,
                                            a1);
  return Helper2(a3, a2);
}
