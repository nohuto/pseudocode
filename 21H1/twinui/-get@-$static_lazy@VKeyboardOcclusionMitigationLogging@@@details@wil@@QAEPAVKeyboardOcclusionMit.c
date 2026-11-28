/*
 * XREFs of ?get@?$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QAEPAVKeyboardOcclusionMitigationLogging@@P6AXXZ@Z @ 0x100D844C
 * Callers:
 *     ?Instance@KeyboardOcclusionMitigationLogging@@KGPAV1@XZ @ 0x100AED2D (-Instance@KeyboardOcclusionMitigationLogging@@KGPAV1@XZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+8h] [ebp-14h] BYREF
  BOOL fPending; // [esp+10h] [ebp-Ch] BYREF
  LPVOID Context; // [esp+14h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`KeyboardOcclusionMitigationLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v2[0] = &`KeyboardOcclusionMitigationLogging::Instance'::`2'::wrapper;
    Context = &dword_104408BC;
    dword_104408BC = (int)&ImmersiveIconsLogging::`vftable';
    dword_104408CC = (int)&`KeyboardOcclusionMitigationLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
