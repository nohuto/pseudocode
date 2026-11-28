/*
 * XREFs of ?get@?$static_lazy@VBannerLogging@@@details@wil@@QAEPAVBannerLogging@@P6AXXZ@Z @ 0x6990ACAE
 * Callers:
 *     ?Instance@BannerLogging@@KGPAV1@XZ @ 0x699A5F97 (-Instance@BannerLogging@@KGPAV1@XZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ @ 0x69902635 (--1Completer@-$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<BannerLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+Ch] [ebp-18h] BYREF
  LPVOID Context; // [esp+14h] [ebp-10h] BYREF
  BOOL fPending; // [esp+18h] [ebp-Ch] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`BannerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`BannerLogging::Instance'::`2'::wrapper;
    Context = &dword_69D45CA0;
    dword_69D45CA0 = (int)&HomegroupLogging::`vftable';
    dword_69D45CB0 = (int)&`BannerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<LibraryLogging>::Completer::~Completer(v2);
  }
  return Context;
}
