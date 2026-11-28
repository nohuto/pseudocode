/*
 * XREFs of ?get@?$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QAEPAVDisplayPickerHelperLogging@@P6AXXZ@Z @ 0x103EE3FA
 * Callers:
 *     ??1Completer@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QAE@XZ @ 0x103EE1B0 (--1Completer@-$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QAE@XZ.c)
 *     ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QAAXPBGZZ @ 0x103EE329 (-TraceDbgMsg_@DisplayPickerHelperTelemetry@@QAAXPBGZZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<DisplayPickerHelperLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`DisplayPickerHelperLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v2[0] = &`DisplayPickerHelperLogging::Instance'::`2'::wrapper;
    Context = &dword_104405F0;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&dword_104405F0);
    dword_104405F0 = &ImmersiveIconsLogging::`vftable';
    dword_10440600 = (int)&`DisplayPickerHelperLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
