/*
 * XREFs of __tailMerge_ext_ms_win_rtcore_ntuser_dpi_l1_2_0_dll @ 0x1012851E
 * Callers:
 *     __imp_load__SetThreadDpiAwarenessContext@4 @ 0x10128514 (__imp_load__SetThreadDpiAwarenessContext@4.c)
 *     __imp_load__GetDpiForSystem@0 @ 0x1012852F (__imp_load__GetDpiForSystem@0.c)
 *     __imp_load__GetWindowDpiAwarenessContext@4 @ 0x10128539 (__imp_load__GetWindowDpiAwarenessContext@4.c)
 *     __imp_load__AreDpiAwarenessContextsEqual@8 @ 0x10128543 (__imp_load__AreDpiAwarenessContextsEqual@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_rtcore_ntuser_dpi_l1_2_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_rtcore_ntuser_dpi_l1_2_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
