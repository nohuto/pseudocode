/*
 * XREFs of ?get@?$static_lazy@VClickNoteLogging@@@details@wil@@QEAAPEAVClickNoteLogging@@P6AXXZ@Z @ 0x18035B114
 * Callers:
 *     ??$LockActivation@AEA_N@Launched@ClickNoteLogTelemetry@@QEAAXAEA_N@Z @ 0x180350664 (--$LockActivation@AEA_N@Launched@ClickNoteLogTelemetry@@QEAAXAEA_N@Z.c)
 *     ??$OemPackageFamilyNameOverride@AEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Z @ 0x180350714 (--$OemPackageFamilyNameOverride@AEA_NAEAV-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     ??$OemProtocolOverride@AEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LongPress@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803507A4 (--$OemProtocolOverride@AEA_NAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 *     ??$UserOverride@AEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180350AD4 (--$UserOverride@AEA_NAEAKAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??$WindowScreenshot@AEA_N@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_N@Z @ 0x180350B80 (--$WindowScreenshot@AEA_N@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_N@Z.c)
 *     ??1?$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180351598 (--1-$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VCl.c)
 *     ?AboveLockDisabled@Launched@ClickNoteLogTelemetry@@QEAAXXZ @ 0x180351F88 (-AboveLockDisabled@Launched@ClickNoteLogTelemetry@@QEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180359AE0 (-NotifyFailure@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?StartActivity@Launched@ClickNoteLogTelemetry@@QEAAXXZ @ 0x18035A1E0 (-StartActivity@Launched@ClickNoteLogTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@LongPress@ClickNoteLogTelemetry@@QEAAXXZ @ 0x18035A28C (-StartActivity@LongPress@ClickNoteLogTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@Screenshot@ClickNoteLogTelemetry@@QEAAXXZ @ 0x18035A338 (-StartActivity@Screenshot@ClickNoteLogTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18035A3E4 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StopActivity@Launched@ClickNoteLogTelemetry@@MEAAXXZ @ 0x18035A4F0 (-StopActivity@Launched@ClickNoteLogTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@LongPress@ClickNoteLogTelemetry@@MEAAXXZ @ 0x18035A710 (-StopActivity@LongPress@ClickNoteLogTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@Screenshot@ClickNoteLogTelemetry@@MEAAXXZ @ 0x18035A930 (-StopActivity@Screenshot@ClickNoteLogTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18035B220 (-zInternalStart@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180083EF4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     atexit @ 0x1800B8C98 (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<ClickNoteLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`ClickNoteLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v5, &v6) && (_DWORD)v5 )
  {
    v6 = &qword_1805C39E8;
    qword_1805C39E8 = &TabletModeControllerTelemetry::`vftable';
    qword_1805C3A00 = (struct _tlgProvider_t *)&`ClickNoteLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1805C39E8, qword_1805C3A00, v3);
    InitOnceComplete(&`ClickNoteLogging::Instance'::`2'::wrapper, 0, &qword_1805C39E8);
  }
  return v6;
}
