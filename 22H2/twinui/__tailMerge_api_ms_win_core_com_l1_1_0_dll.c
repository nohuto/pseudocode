/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x1800B8D6B
 * Callers:
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x1800B8D5F (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CoInitializeEx @ 0x1800B8FAD (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoUninitialize @ 0x1800B8FCB (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x1800B8FE9 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoGetMalloc @ 0x1800B9007 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoTaskMemRealloc @ 0x1800B9019 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_CoTaskMemFree @ 0x1800B902B (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x1800B9049 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x1800B90E6 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x1800B910A (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_CoTaskMemAlloc @ 0x1800B911C (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoGetApartmentType @ 0x1800BA6C6 (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x1800BA6F0 (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoEnableCallCancellation @ 0x1800BA702 (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x1800BA714 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x1800BA726 (__imp_load_CoCancelCall.c)
 *     __imp_load_CoMarshalInterface @ 0x1800BA798 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x1800BA7AA (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_CLSIDFromString @ 0x1800BA80A (__imp_load_CLSIDFromString.c)
 *     __imp_load_StringFromGUID2 @ 0x1800BA81C (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoCreateGuid @ 0x1800BA8C5 (__imp_load_CoCreateGuid.c)
 *     __imp_load_PropVariantClear @ 0x1800BA8D7 (__imp_load_PropVariantClear.c)
 *     __imp_load_StringFromCLSID @ 0x1800BAC36 (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoRegisterClassObject @ 0x1800BAD14 (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x1800BAD26 (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoIncrementMTAUsage @ 0x1800BAD38 (__imp_load_CoIncrementMTAUsage.c)
 *     __imp_load_CoDecrementMTAUsage @ 0x1800BAD4A (__imp_load_CoDecrementMTAUsage.c)
 *     __imp_load_PropVariantCopy @ 0x1800BADB6 (__imp_load_PropVariantCopy.c)
 *     __imp_load_CoGetClassObject @ 0x1800BADF8 (__imp_load_CoGetClassObject.c)
 *     __imp_load_GetHGlobalFromStream @ 0x1800BAE0A (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CoImpersonateClient @ 0x1800C06DE (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x1800C06F0 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoGetStdMarshalEx @ 0x1800C0702 (__imp_load_CoGetStdMarshalEx.c)
 *     __imp_load_CoGetCallContext @ 0x1800C0714 (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoGetCallerTID @ 0x1800C075C (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CLSIDFromProgID @ 0x1800C07B6 (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_StringFromIID @ 0x1800C07C8 (__imp_load_StringFromIID.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800888B0 (__delayLoadHelper2.c)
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
