/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x10126B8C
 * Callers:
 *     __imp_load__CoCreateFreeThreadedMarshaler@8 @ 0x10126B82 (__imp_load__CoCreateFreeThreadedMarshaler@8.c)
 *     __imp_load__CoInitializeEx@8 @ 0x10126C64 (__imp_load__CoInitializeEx@8.c)
 *     __imp_load__CoUninitialize@0 @ 0x10126C74 (__imp_load__CoUninitialize@0.c)
 *     __imp_load__CoCreateInstance@20 @ 0x10126C84 (__imp_load__CoCreateInstance@20.c)
 *     __imp_load__CoGetMalloc@8 @ 0x10126C94 (__imp_load__CoGetMalloc@8.c)
 *     __imp_load__CoTaskMemRealloc@8 @ 0x10126C9E (__imp_load__CoTaskMemRealloc@8.c)
 *     __imp_load__CoTaskMemFree@4 @ 0x10126CB0 (__imp_load__CoTaskMemFree@4.c)
 *     __imp_load__CoMarshalInterThreadInterfaceInStream@12 @ 0x10126CC0 (__imp_load__CoMarshalInterThreadInterfaceInStream@12.c)
 *     __imp_load__CoReleaseMarshalData@4 @ 0x10126CE5 (__imp_load__CoReleaseMarshalData@4.c)
 *     __imp_load__CoGetInterfaceAndReleaseStream@12 @ 0x10126CF9 (__imp_load__CoGetInterfaceAndReleaseStream@12.c)
 *     __imp_load__CoTaskMemAlloc@4 @ 0x10126D03 (__imp_load__CoTaskMemAlloc@4.c)
 *     __imp_load__CoGetApartmentType@8 @ 0x10127CE5 (__imp_load__CoGetApartmentType@8.c)
 *     __imp_load__CoWaitForMultipleHandles@20 @ 0x10127CFB (__imp_load__CoWaitForMultipleHandles@20.c)
 *     __imp_load__CoEnableCallCancellation@4 @ 0x10127D05 (__imp_load__CoEnableCallCancellation@4.c)
 *     __imp_load__CoDisableCallCancellation@4 @ 0x10127D0F (__imp_load__CoDisableCallCancellation@4.c)
 *     __imp_load__CoCancelCall@8 @ 0x10127D19 (__imp_load__CoCancelCall@8.c)
 *     __imp_load__CoMarshalInterface@24 @ 0x10127D55 (__imp_load__CoMarshalInterface@24.c)
 *     __imp_load__CreateStreamOnHGlobal@12 @ 0x10127D5F (__imp_load__CreateStreamOnHGlobal@12.c)
 *     __imp_load__CLSIDFromString@8 @ 0x10127D93 (__imp_load__CLSIDFromString@8.c)
 *     __imp_load__StringFromGUID2@12 @ 0x10127D9D (__imp_load__StringFromGUID2@12.c)
 *     __imp_load__CoCreateGuid@4 @ 0x10127DC8 (__imp_load__CoCreateGuid@4.c)
 *     __imp_load__PropVariantClear@4 @ 0x10127DD2 (__imp_load__PropVariantClear@4.c)
 *     __imp_load__StringFromCLSID@8 @ 0x10127EB3 (__imp_load__StringFromCLSID@8.c)
 *     __imp_load__CoRegisterClassObject@20 @ 0x10127F2B (__imp_load__CoRegisterClassObject@20.c)
 *     __imp_load__CoRevokeClassObject@4 @ 0x10127F35 (__imp_load__CoRevokeClassObject@4.c)
 *     __imp_load__CoIncrementMTAUsage@4 @ 0x10127F3F (__imp_load__CoIncrementMTAUsage@4.c)
 *     __imp_load__CoDecrementMTAUsage@4 @ 0x10127F50 (__imp_load__CoDecrementMTAUsage@4.c)
 *     __imp_load__PropVariantCopy@8 @ 0x10127F8C (__imp_load__PropVariantCopy@8.c)
 *     __imp_load__CoGetClassObject@20 @ 0x10127FB0 (__imp_load__CoGetClassObject@20.c)
 *     __imp_load__GetHGlobalFromStream@8 @ 0x10127FBA (__imp_load__GetHGlobalFromStream@8.c)
 *     __imp_load__CoImpersonateClient@0 @ 0x1012A38A (__imp_load__CoImpersonateClient@0.c)
 *     __imp_load__CoRevertToSelf@0 @ 0x1012A394 (__imp_load__CoRevertToSelf@0.c)
 *     __imp_load__CoGetStdMarshalEx@12 @ 0x1012A39E (__imp_load__CoGetStdMarshalEx@12.c)
 *     __imp_load__CoGetCallContext@8 @ 0x1012A3A8 (__imp_load__CoGetCallContext@8.c)
 *     __imp_load__CoGetCallerTID@4 @ 0x1012A3D0 (__imp_load__CoGetCallerTID@4.c)
 *     __imp_load__CLSIDFromProgID@8 @ 0x1012A402 (__imp_load__CLSIDFromProgID@8.c)
 *     __imp_load__StringFromIID@8 @ 0x1012A40C (__imp_load__StringFromIID@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_core_com_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_com_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
