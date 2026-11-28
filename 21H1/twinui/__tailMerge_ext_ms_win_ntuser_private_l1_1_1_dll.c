/*
 * XREFs of __tailMerge_ext_ms_win_ntuser_private_l1_1_1_dll @ 0x10127FE9
 * Callers:
 *     __imp_load__GetWindowBand@8 @ 0x10127FDF (__imp_load__GetWindowBand@8.c)
 *     __imp_load__GetWindowCompositionAttribute@8 @ 0x10128015 (__imp_load__GetWindowCompositionAttribute@8.c)
 *     __imp_load__CreateWindowInBand@52 @ 0x1012801F (__imp_load__CreateWindowInBand@52.c)
 *     __imp_load__IsShellFrameWindow@4 @ 0x10128029 (__imp_load__IsShellFrameWindow@4.c)
 *     __imp_load__IsShellManagedWindow@4 @ 0x10128033 (__imp_load__IsShellManagedWindow@4.c)
 *     __imp_load__SetWindowCompositionAttribute@8 @ 0x1012803D (__imp_load__SetWindowCompositionAttribute@8.c)
 *     __imp_load__DisableImmersiveOwner@4 @ 0x10128047 (__imp_load__DisableImmersiveOwner@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_ntuser_private_l1_1_1_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntuser_private_l1_1_1_dll,
                                            a1);
  return Helper2(a3, a2);
}
