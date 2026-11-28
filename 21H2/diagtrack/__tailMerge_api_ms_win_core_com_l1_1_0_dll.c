/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x18014A520
 * Callers:
 *     __imp_load_CLSIDFromString @ 0x18014A514 (__imp_load_CLSIDFromString.c)
 *     __imp_load_StringFromGUID2 @ 0x18014A59F (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoCreateGuid @ 0x18014A5B1 (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoCreateInstance @ 0x18014A691 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoTaskMemFree @ 0x18014A97E (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoCancelCall @ 0x18014AD9E (__imp_load_CoCancelCall.c)
 *     __imp_load_CoEnableCallCancellation @ 0x18014ADB0 (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x18014ADC2 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoTaskMemAlloc @ 0x18014B429 (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoInitializeEx @ 0x18014B8B8 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoUninitialize @ 0x18014B955 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoSetProxyBlanket @ 0x180151FB4 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoIncrementMTAUsage @ 0x1801527EF (__imp_load_CoIncrementMTAUsage.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x180152819 (__imp_load_CoCreateFreeThreadedMarshaler.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180136D30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_com_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_com_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
