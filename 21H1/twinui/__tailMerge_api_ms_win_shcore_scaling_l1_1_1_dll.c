/*
 * XREFs of __tailMerge_api_ms_win_shcore_scaling_l1_1_1_dll @ 0x1012A0A4
 * Callers:
 *     __imp_load__GetScaleFactorForMonitor@8 @ 0x1012A09A (__imp_load__GetScaleFactorForMonitor@8.c)
 *     __imp_load__RegisterScaleChangeEvent@8 @ 0x1012A175 (__imp_load__RegisterScaleChangeEvent@8.c)
 *     __imp_load__UnregisterScaleChangeEvent@4 @ 0x1012A17F (__imp_load__UnregisterScaleChangeEvent@4.c)
 *     __imp_load__GetDpiForMonitor@16 @ 0x1012A22A (__imp_load__GetDpiForMonitor@16.c)
 *     __imp_load__GetScaleFactorForWindow@8 @ 0x1012A474 (__imp_load__GetScaleFactorForWindow@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_shcore_scaling_l1_1_1_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_scaling_l1_1_1_dll,
                                            a1);
  return Helper2(a3, a2);
}
