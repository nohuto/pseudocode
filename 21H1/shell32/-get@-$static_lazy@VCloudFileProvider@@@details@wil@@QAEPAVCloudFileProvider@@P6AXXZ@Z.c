/*
 * XREFs of ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QAEPAVCloudFileProvider@@P6AXXZ@Z @ 0x699025B4
 * Callers:
 *     ?Instance@CloudFileProvider@@KGPAV1@XZ @ 0x6990259E (-Instance@CloudFileProvider@@KGPAV1@XZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ @ 0x69902635 (--1Completer@-$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<CloudFileProvider>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+Ch] [ebp-18h] BYREF
  LPVOID Context; // [esp+14h] [ebp-10h] BYREF
  BOOL fPending; // [esp+18h] [ebp-Ch] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`CloudFileProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`CloudFileProvider::Instance'::`2'::wrapper;
    Context = &dword_69D458D8;
    dword_69D458D8 = (int)&HomegroupLogging::`vftable';
    dword_69D458E8 = (int)&`CloudFileProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<LibraryLogging>::Completer::~Completer(v2);
  }
  return Context;
}
