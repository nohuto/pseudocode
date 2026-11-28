/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x1801153AC
 * Callers:
 *     __imp_load_CoTaskMemFree @ 0x1801153A0 (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoTaskMemAlloc @ 0x18011559F (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoGetMalloc @ 0x180115666 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoUninitialize @ 0x180115763 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x180115775 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoInitializeEx @ 0x180115799 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoTaskMemRealloc @ 0x18011584E (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_PropVariantClear @ 0x18011586C (__imp_load_PropVariantClear.c)
 *     __imp_load_PropVariantCopy @ 0x18011587E (__imp_load_PropVariantCopy.c)
 *     __imp_load_CoGetApartmentType @ 0x1801158B4 (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x180115951 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x180115963 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x180115975 (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_StringFromGUID2 @ 0x180115987 (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x180115A05 (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x180115B26 (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x180115BDB (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_GetHGlobalFromStream @ 0x180115BED (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CLSIDFromString @ 0x180115CA8 (__imp_load_CLSIDFromString.c)
 *     __imp_load_CoEnableCallCancellation @ 0x180115CBA (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x180115CCC (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x180115CDE (__imp_load_CoCancelCall.c)
 *     __imp_load_CLSIDFromProgID @ 0x180115F03 (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_StringFromCLSID @ 0x180115F69 (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoFreeUnusedLibraries @ 0x180116225 (__imp_load_CoFreeUnusedLibraries.c)
 *     __imp_load_CoRegisterClassObject @ 0x180116237 (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x180116249 (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoCreateGuid @ 0x18011632E (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoGetMarshalSizeMax @ 0x180116340 (__imp_load_CoGetMarshalSizeMax.c)
 *     __imp_load_CoMarshalInterface @ 0x180116352 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CoUnmarshalInterface @ 0x180116364 (__imp_load_CoUnmarshalInterface.c)
 *     __imp_load_CoImpersonateClient @ 0x180116504 (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x180116516 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoCreateInstanceEx @ 0x18011653A (__imp_load_CoCreateInstanceEx.c)
 *     __imp_load_CoSetProxyBlanket @ 0x1801167D7 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoGetCallContext @ 0x180116855 (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoDisconnectObject @ 0x180116958 (__imp_load_CoDisconnectObject.c)
 *     __imp_load_CoGetCallerTID @ 0x18011F4F1 (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CoIncrementMTAUsage @ 0x18011FD5D (__imp_load_CoIncrementMTAUsage.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B6A00 (__delayLoadHelper2.c)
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
