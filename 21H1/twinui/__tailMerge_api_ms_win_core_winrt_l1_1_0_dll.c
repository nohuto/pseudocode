/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_l1_1_0_dll @ 0x10126D1D
 * Callers:
 *     __imp_load__RoActivateInstance@8 @ 0x10126D13 (__imp_load__RoActivateInstance@8.c)
 *     __imp_load__RoGetActivationFactory@12 @ 0x10126D2E (__imp_load__RoGetActivationFactory@12.c)
 *     __imp_load__RoUninitialize@0 @ 0x10127EF5 (__imp_load__RoUninitialize@0.c)
 *     __imp_load__RoInitialize@4 @ 0x10127F05 (__imp_load__RoInitialize@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_core_winrt_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
