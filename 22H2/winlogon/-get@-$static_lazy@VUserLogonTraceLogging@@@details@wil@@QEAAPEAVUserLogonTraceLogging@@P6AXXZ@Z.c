/*
 * XREFs of ?get@?$static_lazy@VUserLogonTraceLogging@@@details@wil@@QEAAPEAVUserLogonTraceLogging@@P6AXXZ@Z @ 0x14004441C
 * Callers:
 *     ??$UserLogonStart@PEAG@UserLogonTelemetry@@SAX$$QEAPEAG@Z @ 0x14003DA94 (--$UserLogonStart@PEAG@UserLogonTelemetry@@SAX$$QEAPEAG@Z.c)
 * Callees:
 *     atexit @ 0x140038DCC (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x14003B9D8 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 */

_QWORD *__fastcall wil::details::static_lazy<UserLogonTraceLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`UserLogonTraceLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v5, (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_1400D10F8;
    qword_1400D10F8[0] = &wil::TraceLoggingProvider::`vftable';
    qword_1400D1110 = (struct _tlgProvider_t *)&`UserLogonTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1400D10F8, qword_1400D1110, v3);
    InitOnceComplete(&`UserLogonTraceLogging::Instance'::`2'::wrapper, 0, qword_1400D10F8);
  }
  return v6;
}
