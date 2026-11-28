/*
 * XREFs of ?get@?$static_lazy@VOverrideScalingLogging@@@details@wil@@QEAAPEAVOverrideScalingLogging@@P6AXXZ@Z @ 0x18001602C
 * Callers:
 *     ??1Completer@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAA@XZ @ 0x180015FBC (--1Completer@-$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x1802F0248 (-AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180040804 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180083B44 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     atexit @ 0x1800B89B8 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<OverrideScalingLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`OverrideScalingLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v5, (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_1805C0930;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_1805C0930);
    qword_1805C0930[0] = &TabletModeControllerTelemetry::`vftable';
    qword_1805C0948 = (struct _tlgProvider_t *)&`OverrideScalingLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805C0930, qword_1805C0948, v3);
    InitOnceComplete(&`OverrideScalingLogging::Instance'::`2'::wrapper, 0, qword_1805C0930);
  }
  return v6;
}
