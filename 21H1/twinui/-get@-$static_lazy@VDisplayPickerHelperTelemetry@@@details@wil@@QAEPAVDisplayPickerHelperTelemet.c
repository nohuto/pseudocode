/*
 * XREFs of ?get@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QAEPAVDisplayPickerHelperTelemetry@@P6AXXZ@Z @ 0x103EE468
 * Callers:
 *     ?DisconnectDisplay@@YGJPAUHSTRING__@@K@Z @ 0x103EE203 (-DisconnectDisplay@@YGJPAUHSTRING__@@K@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 *     ??1Completer@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QAE@XZ @ 0x103EE1B0 (--1Completer@-$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<DisplayPickerHelperTelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v2[0] = &`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper;
    Context = dword_10440608;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_10440608);
    dword_10440608[0] = &ImmersiveIconsLogging::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<DisplayPickerHelperTelemetry>::Completer::~Completer((int)v2);
  }
  return Context;
}
