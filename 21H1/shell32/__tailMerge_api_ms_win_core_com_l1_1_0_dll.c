/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x6997CF6A
 * Callers:
 *     __imp_load__CoTaskMemFree@4 @ 0x6997CF60 (__imp_load__CoTaskMemFree@4.c)
 *     __imp_load__CoTaskMemAlloc@4 @ 0x6997D013 (__imp_load__CoTaskMemAlloc@4.c)
 *     __imp_load__CoGetMalloc@8 @ 0x6997D048 (__imp_load__CoGetMalloc@8.c)
 *     __imp_load__CoUninitialize@0 @ 0x6997D0AD (__imp_load__CoUninitialize@0.c)
 *     __imp_load__CoCreateInstance@20 @ 0x6997D0B7 (__imp_load__CoCreateInstance@20.c)
 *     __imp_load__CoInitializeEx@8 @ 0x6997D0CB (__imp_load__CoInitializeEx@8.c)
 *     __imp_load__CoTaskMemRealloc@8 @ 0x6997D0FC (__imp_load__CoTaskMemRealloc@8.c)
 *     __imp_load__PropVariantClear@4 @ 0x6997D10C (__imp_load__PropVariantClear@4.c)
 *     __imp_load__PropVariantCopy@8 @ 0x6997D116 (__imp_load__PropVariantCopy@8.c)
 *     __imp_load__CoGetApartmentType@8 @ 0x6997D134 (__imp_load__CoGetApartmentType@8.c)
 *     __imp_load__CoMarshalInterThreadInterfaceInStream@12 @ 0x6997D159 (__imp_load__CoMarshalInterThreadInterfaceInStream@12.c)
 *     __imp_load__CoReleaseMarshalData@4 @ 0x6997D163 (__imp_load__CoReleaseMarshalData@4.c)
 *     __imp_load__CoGetInterfaceAndReleaseStream@12 @ 0x6997D16D (__imp_load__CoGetInterfaceAndReleaseStream@12.c)
 *     __imp_load__StringFromGUID2@12 @ 0x6997D177 (__imp_load__StringFromGUID2@12.c)
 *     __imp_load__CoWaitForMultipleHandles@20 @ 0x6997D1BB (__imp_load__CoWaitForMultipleHandles@20.c)
 *     __imp_load__CoCreateFreeThreadedMarshaler@8 @ 0x6997D22D (__imp_load__CoCreateFreeThreadedMarshaler@8.c)
 *     __imp_load__CreateStreamOnHGlobal@12 @ 0x6997D25E (__imp_load__CreateStreamOnHGlobal@12.c)
 *     __imp_load__GetHGlobalFromStream@8 @ 0x6997D268 (__imp_load__GetHGlobalFromStream@8.c)
 *     __imp_load__CLSIDFromString@8 @ 0x6997D29D (__imp_load__CLSIDFromString@8.c)
 *     __imp_load__CoEnableCallCancellation@4 @ 0x6997D2A7 (__imp_load__CoEnableCallCancellation@4.c)
 *     __imp_load__CoDisableCallCancellation@4 @ 0x6997D2B1 (__imp_load__CoDisableCallCancellation@4.c)
 *     __imp_load__CoCancelCall@8 @ 0x6997D2BB (__imp_load__CoCancelCall@8.c)
 *     __imp_load__CLSIDFromProgID@8 @ 0x6997D34C (__imp_load__CLSIDFromProgID@8.c)
 *     __imp_load__StringFromCLSID@8 @ 0x6997D384 (__imp_load__StringFromCLSID@8.c)
 *     __imp_load__CoFreeUnusedLibraries@0 @ 0x6997D440 (__imp_load__CoFreeUnusedLibraries@0.c)
 *     __imp_load__CoRegisterClassObject@20 @ 0x6997D44A (__imp_load__CoRegisterClassObject@20.c)
 *     __imp_load__CoRevokeClassObject@4 @ 0x6997D454 (__imp_load__CoRevokeClassObject@4.c)
 *     __imp_load__CoCreateGuid@4 @ 0x6997D47C (__imp_load__CoCreateGuid@4.c)
 *     __imp_load__CoGetMarshalSizeMax@24 @ 0x6997D486 (__imp_load__CoGetMarshalSizeMax@24.c)
 *     __imp_load__CoMarshalInterface@24 @ 0x6997D490 (__imp_load__CoMarshalInterface@24.c)
 *     __imp_load__CoUnmarshalInterface@12 @ 0x6997D49A (__imp_load__CoUnmarshalInterface@12.c)
 *     __imp_load__CoImpersonateClient@0 @ 0x6997D51C (__imp_load__CoImpersonateClient@0.c)
 *     __imp_load__CoRevertToSelf@0 @ 0x6997D526 (__imp_load__CoRevertToSelf@0.c)
 *     __imp_load__CoCreateInstanceEx@24 @ 0x6997D53A (__imp_load__CoCreateInstanceEx@24.c)
 *     __imp_load__CoSetProxyBlanket@32 @ 0x6997D617 (__imp_load__CoSetProxyBlanket@32.c)
 *     __imp_load__CoGetCallContext@8 @ 0x6997D65D (__imp_load__CoGetCallContext@8.c)
 *     __imp_load__CoDisconnectObject@8 @ 0x6997D6BA (__imp_load__CoDisconnectObject@8.c)
 *     __imp_load__CoGetCallerTID@4 @ 0x69981238 (__imp_load__CoGetCallerTID@4.c)
 *     __imp_load__CoIncrementMTAUsage@4 @ 0x699815E7 (__imp_load__CoIncrementMTAUsage@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_core_com_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_com_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
