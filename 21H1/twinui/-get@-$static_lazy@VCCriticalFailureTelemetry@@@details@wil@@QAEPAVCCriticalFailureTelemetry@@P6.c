/*
 * XREFs of ?get@?$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QAEPAVCCriticalFailureTelemetry@@P6AXXZ@Z @ 0x103CC7D3
 * Callers:
 *     ??$ReportFailure@AAJAAPBGAAIAAPAKAAPAKAB_N@CCriticalFailureTelemetry@@SGXAAJAAPBGAAIAAPAK3AB_N@Z @ 0x103CC195 (--$ReportFailure@AAJAAPBGAAIAAPAKAAPAKAB_N@CCriticalFailureTelemetry@@SGXAAJAAPBGAAIAAPAK3AB_N@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 *     ??1Completer@?$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QAE@XZ @ 0x103CC28F (--1Completer@-$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<CCriticalFailureTelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`CCriticalFailureTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`CCriticalFailureTelemetry::Instance'::`2'::wrapper;
    Context = dword_10440544;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_10440544);
    dword_10440544[0] = &ImmersiveIconsLogging::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<CCriticalFailureTelemetry>::Completer::~Completer((int)v2);
  }
  return Context;
}
