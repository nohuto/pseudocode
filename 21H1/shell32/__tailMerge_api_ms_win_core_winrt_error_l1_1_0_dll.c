/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_error_l1_1_0_dll @ 0x6997D037
 * Callers:
 *     __imp_load__RoOriginateErrorW@12 @ 0x6997D02D (__imp_load__RoOriginateErrorW@12.c)
 *     __imp_load__RoOriginateError@8 @ 0x6997D058 (__imp_load__RoOriginateError@8.c)
 *     __imp_load__SetRestrictedErrorInfo@4 @ 0x6997D4A4 (__imp_load__SetRestrictedErrorInfo@4.c)
 *     __imp_load__RoTransformError@12 @ 0x6997D653 (__imp_load__RoTransformError@12.c)
 *     __imp_load__GetRestrictedErrorInfo@4 @ 0x699815D7 (__imp_load__GetRestrictedErrorInfo@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_core_winrt_error_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_error_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
