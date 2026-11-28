/*
 * XREFs of ?get@?$static_lazy@VPenSignalManagerLogging@@@details@wil@@QEAAPEAVPenSignalManagerLogging@@P6AXXZ@Z @ 0x18035BCA4
 * Callers:
 *     ??1?$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18035A40C (--1-$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?NotifyFailure@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18035B290 (-NotifyFailure@-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgRefl.c)
 *     ?PenAttached@PenSignalManagerTelemetry@@SAXXZ @ 0x18035B5CC (-PenAttached@PenSignalManagerTelemetry@@SAXXZ.c)
 *     ?PenDetached@PenSignalManagerTelemetry@@SAXXZ @ 0x18035B664 (-PenDetached@PenSignalManagerTelemetry@@SAXXZ.c)
 *     ?PenSignalManager_FREApp_Tips_Launched@PenSignalManagerTelemetry@@SAXXZ @ 0x18035B6FC (-PenSignalManager_FREApp_Tips_Launched@PenSignalManagerTelemetry@@SAXXZ.c)
 *     ?StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAAXPEBG@Z @ 0x18035B854 (-StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18035B97C (-Stop@-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_.c)
 *     ?StopActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@MEAAXXZ @ 0x18035BA80 (-StopActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180083B44 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     atexit @ 0x1800B89B8 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<PenSignalManagerLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`PenSignalManagerLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v5, (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_1805C0A10;
    qword_1805C0A10[0] = &TabletModeControllerTelemetry::`vftable';
    qword_1805C0A28 = (struct _tlgProvider_t *)&`PenSignalManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805C0A10, qword_1805C0A28, v3);
    InitOnceComplete(&`PenSignalManagerLogging::Instance'::`2'::wrapper, 0, qword_1805C0A10);
  }
  return v6;
}
