/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_error_l1_1_0_dll @ 0x10126BBF
 * Callers:
 *     __imp_load__RoOriginateErrorW@12 @ 0x10126BB5 (__imp_load__RoOriginateErrorW@12.c)
 *     __imp_load__RoOriginateError@8 @ 0x10126BF4 (__imp_load__RoOriginateError@8.c)
 *     __imp_load__SetRestrictedErrorInfo@4 @ 0x10127CC0 (__imp_load__SetRestrictedErrorInfo@4.c)
 *     __imp_load__RoTransformError@12 @ 0x10127D41 (__imp_load__RoTransformError@12.c)
 *     __imp_load__GetRestrictedErrorInfo@4 @ 0x10127D73 (__imp_load__GetRestrictedErrorInfo@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_core_winrt_error_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_error_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
