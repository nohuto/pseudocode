/*
 * XREFs of ?get@?$static_lazy@VPWSExperienceManagerLogging@@@details@wil@@QAEPAVPWSExperienceManagerLogging@@P6AXXZ@Z @ 0x1025681E
 * Callers:
 *     ?Instance@PWSExperienceManagerLogging@@KGPAV1@XZ @ 0x10139FDE (-Instance@PWSExperienceManagerLogging@@KGPAV1@XZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<PWSExperienceManagerLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`PWSExperienceManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v2[0] = &`PWSExperienceManagerLogging::Instance'::`2'::wrapper;
    Context = &dword_10440228;
    dword_10440228 = (int)&ImmersiveIconsLogging::`vftable';
    dword_10440238 = (int)&`PWSExperienceManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
