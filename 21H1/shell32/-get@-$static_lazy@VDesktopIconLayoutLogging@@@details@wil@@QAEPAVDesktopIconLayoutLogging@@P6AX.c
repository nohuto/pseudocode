/*
 * XREFs of ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QAEPAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x69950324
 * Callers:
 *     ?Instance@DesktopIconLayoutLogging@@KGPAV1@XZ @ 0x6994CD04 (-Instance@DesktopIconLayoutLogging@@KGPAV1@XZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ @ 0x69902635 (--1Completer@-$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<DesktopIconLayoutLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+Ch] [ebp-18h] BYREF
  LPVOID Context; // [esp+14h] [ebp-10h] BYREF
  BOOL fPending; // [esp+18h] [ebp-Ch] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`DesktopIconLayoutLogging::Instance'::`2'::wrapper;
    Context = &dword_69D44A68;
    dword_69D44A68 = (int)&HomegroupLogging::`vftable';
    dword_69D44A78 = (int)&`DesktopIconLayoutLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<LibraryLogging>::Completer::~Completer(v2);
  }
  return Context;
}
