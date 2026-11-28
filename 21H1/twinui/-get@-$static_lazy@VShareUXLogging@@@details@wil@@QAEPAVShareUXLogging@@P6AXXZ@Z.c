/*
 * XREFs of ?get@?$static_lazy@VShareUXLogging@@@details@wil@@QAEPAVShareUXLogging@@P6AXXZ@Z @ 0x1024E100
 * Callers:
 *     ??$ActivatedWin8LegacyAppWithNoShareContent@PBG@ShareUXTelemetry@@SGX$$QAPBGPBD@Z @ 0x1024B775 (--$ActivatedWin8LegacyAppWithNoShareContent@PBG@ShareUXTelemetry@@SGX$$QAPBGPBD@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<ShareUXLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`ShareUXLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`ShareUXLogging::Instance'::`2'::wrapper;
    Context = &dword_10440210;
    dword_10440210 = (int)&ImmersiveIconsLogging::`vftable';
    dword_10440220 = (int)&`ShareUXLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
