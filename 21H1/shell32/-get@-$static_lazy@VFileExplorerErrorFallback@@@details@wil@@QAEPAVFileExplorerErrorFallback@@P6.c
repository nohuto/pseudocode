/*
 * XREFs of ?get@?$static_lazy@VFileExplorerErrorFallback@@@details@wil@@QAEPAVFileExplorerErrorFallback@@P6AXXZ@Z @ 0x69961B15
 * Callers:
 *     ?FallbackTelemetryCallback@FileExplorerErrorFallback@@SGX_NABUFailureInfo@wil@@@Z @ 0x69961AE0 (-FallbackTelemetryCallback@FileExplorerErrorFallback@@SGX_NABUFailureInfo@wil@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ @ 0x69902635 (--1Completer@-$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<FileExplorerErrorFallback>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+Ch] [ebp-18h] BYREF
  LPVOID Context; // [esp+14h] [ebp-10h] BYREF
  BOOL fPending; // [esp+18h] [ebp-Ch] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`FileExplorerErrorFallback::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`FileExplorerErrorFallback::Instance'::`2'::wrapper;
    Context = &dword_69D457EC;
    dword_69D457EC = (int)&HomegroupLogging::`vftable';
    dword_69D457FC = (int)&`FileExplorerErrorFallback::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<LibraryLogging>::Completer::~Completer(v2);
  }
  return Context;
}
