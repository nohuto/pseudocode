/*
 * XREFs of __tailMerge_api_ms_win_shcore_scaling_l1_1_1_dll @ 0x6997DD2C
 * Callers:
 *     __imp_load__GetScaleFactorForWindow@8 @ 0x6997DD22 (__imp_load__GetScaleFactorForWindow@8.c)
 *     __imp_load__GetDpiForMonitor@16 @ 0x6997DD76 (__imp_load__GetDpiForMonitor@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_shcore_scaling_l1_1_1_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_scaling_l1_1_1_dll,
                                            a1);
  return Helper2(a3, a2);
}
