/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_error_l1_1_1_dll @ 0x10127CD4
 * Callers:
 *     __imp_load__RoGetMatchingRestrictedErrorInfo@8 @ 0x10127CCA (__imp_load__RoGetMatchingRestrictedErrorInfo@8.c)
 *     __imp_load__IsErrorPropagationEnabled@0 @ 0x10127D4B (__imp_load__IsErrorPropagationEnabled@0.c)
 *     __imp_load__RoReportFailedDelegate@8 @ 0x10127D69 (__imp_load__RoReportFailedDelegate@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_core_winrt_error_l1_1_1_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_error_l1_1_1_dll,
                                            a1);
  return Helper2(a3, a2);
}
