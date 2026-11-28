/*
 * XREFs of ?get@?$static_lazy@VHomegroupLogging@@@details@wil@@QAEPAVHomegroupLogging@@P6AXXZ@Z @ 0x69B90FB5
 * Callers:
 *     ?HomegroupExplorerNavigation@HomegroupTelemetry@@SGXXZ @ 0x69B8B751 (-HomegroupExplorerNavigation@HomegroupTelemetry@@SGXXZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ @ 0x69902635 (--1Completer@-$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<HomegroupLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+8h] [ebp-14h] BYREF
  LPVOID Context; // [esp+10h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+14h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`HomegroupLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`HomegroupLogging::Instance'::`2'::wrapper;
    Context = &dword_69D45F10;
    dword_69D45F10 = (int)&HomegroupLogging::`vftable';
    dword_69D45F20 = (int)&`HomegroupLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<LibraryLogging>::Completer::~Completer(v2);
  }
  return Context;
}
