/*
 * XREFs of ?get@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAEPAVCoCreateInstanceAsSystemTelemetry@@P6AXXZ@Z @ 0x10408287
 * Callers:
 *     ?Instance@CoCreateInstanceAsSystemTelemetry@@KGPAV1@XZ @ 0x10153B21 (-Instance@CoCreateInstanceAsSystemTelemetry@@KGPAV1@XZ.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 *     _InitOnceBeginInitialize@16 @ 0x10126B57 (_InitOnceBeginInitialize@16.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAE@XZ @ 0x1040795B (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v2[0] = &`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper;
    Context = &dword_104406B0;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&dword_104406B0);
    dword_104406B0 = &ImmersiveIconsLogging::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::Completer::~Completer((int)v2);
  }
  return Context;
}
