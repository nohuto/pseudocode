/*
 * XREFs of ?get@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QAEPAVPlayToReceiverManagerTelemetry@@P6AXXZ@Z @ 0x100ED74B
 * Callers:
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPBDZZ @ 0x100ED688 (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPBDZZ.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     ??1Completer@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QAE@XZ @ 0x100ED7AF (--1Completer@-$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<PlayToReceiverManagerTelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+8h] [ebp-14h] BYREF
  BOOL fPending; // [esp+10h] [ebp-Ch] BYREF
  LPVOID Context; // [esp+14h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`PlayToReceiverManagerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v2[0] = &`PlayToReceiverManagerTelemetry::Instance'::`2'::wrapper;
    Context = dword_1044091C;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_1044091C);
    dword_1044091C[0] = &ImmersiveIconsLogging::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<PlayToReceiverManagerTelemetry>::Completer::~Completer(v2);
  }
  return Context;
}
