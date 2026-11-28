/*
 * XREFs of ?get@?$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QAEPAVCoCreateInstanceAsSystemLogging@@P6AXXZ@Z @ 0x1040821A
 * Callers:
 *     ?Instance@CoCreateInstanceAsSystemLogging@@KGPAV1@XZ @ 0x10153B0B (-Instance@CoCreateInstanceAsSystemLogging@@KGPAV1@XZ.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 *     _InitOnceBeginInitialize@16 @ 0x10126B57 (_InitOnceBeginInitialize@16.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QAE@XZ @ 0x103F7F88 (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<CoCreateInstanceAsSystemLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`CoCreateInstanceAsSystemLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v2[0] = &`CoCreateInstanceAsSystemLogging::Instance'::`2'::wrapper;
    Context = dword_10440698;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_10440698);
    dword_10440698[0] = &ImmersiveIconsLogging::`vftable';
    dword_104406A8 = (int)&`CoCreateInstanceAsSystemLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<CoCreateInstanceAsSystemLogging>::Completer::~Completer(v2);
  }
  return Context;
}
