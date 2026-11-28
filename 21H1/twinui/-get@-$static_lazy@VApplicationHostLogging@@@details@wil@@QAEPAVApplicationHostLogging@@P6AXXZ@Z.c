/*
 * XREFs of ?get@?$static_lazy@VApplicationHostLogging@@@details@wil@@QAEPAVApplicationHostLogging@@P6AXXZ@Z @ 0x101B65C6
 * Callers:
 *     ?Instance@ApplicationHostLogging@@KGPAV1@XZ @ 0x1012CDC9 (-Instance@ApplicationHostLogging@@KGPAV1@XZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<ApplicationHostLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`ApplicationHostLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`ApplicationHostLogging::Instance'::`2'::wrapper;
    Context = &dword_1043FC58;
    dword_1043FC58 = (int)&ImmersiveIconsLogging::`vftable';
    dword_1043FC68 = (int)&`ApplicationHostLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
