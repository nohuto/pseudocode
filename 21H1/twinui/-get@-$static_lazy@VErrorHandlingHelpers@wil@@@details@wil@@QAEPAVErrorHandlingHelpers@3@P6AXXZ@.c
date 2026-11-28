/*
 * XREFs of ?get@?$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QAEPAVErrorHandlingHelpers@3@P6AXXZ@Z @ 0x100B956C
 * Callers:
 *     ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SGX_NABUFailureInfo@2@@Z @ 0x100B9530 (-FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SGX_NABUFailureInfo@2@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<wil::ErrorHandlingHelpers>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+8h] [ebp-14h] BYREF
  BOOL fPending; // [esp+10h] [ebp-Ch] BYREF
  LPVOID Context; // [esp+14h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper;
    Context = &dword_10440098;
    dword_10440098 = (int)&ImmersiveIconsLogging::`vftable';
    dword_104400A8 = (int)&`wil::ErrorHandlingHelpers::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
