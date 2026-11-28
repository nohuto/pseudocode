/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_error_l1_1_0_dll @ 0x1801155E7
 * Callers:
 *     __imp_load_RoOriginateErrorW @ 0x1801155DB (__imp_load_RoOriginateErrorW.c)
 *     __imp_load_RoOriginateError @ 0x180115684 (__imp_load_RoOriginateError.c)
 *     __imp_load_SetRestrictedErrorInfo @ 0x180116376 (__imp_load_SetRestrictedErrorInfo.c)
 *     __imp_load_RoTransformError @ 0x180116843 (__imp_load_RoTransformError.c)
 *     __imp_load_GetRestrictedErrorInfo @ 0x18011FD3F (__imp_load_GetRestrictedErrorInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B6A00 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_winrt_error_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_error_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
