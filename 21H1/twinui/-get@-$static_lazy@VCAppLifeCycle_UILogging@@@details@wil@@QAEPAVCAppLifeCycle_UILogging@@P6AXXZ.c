/*
 * XREFs of ?get@?$static_lazy@VCAppLifeCycle_UILogging@@@details@wil@@QAEPAVCAppLifeCycle_UILogging@@P6AXXZ@Z @ 0x1013EC86
 * Callers:
 *     ?Provider@CAppLifeCycle_UILogging@@SGQBU_tlgProvider_t@@XZ @ 0x1013EB12 (-Provider@CAppLifeCycle_UILogging@@SGQBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     _atexit @ 0x10126737 (_atexit.c)
 *     ??1Completer@?$static_lazy@VCAppLifeCycle_UILogging@@@details@wil@@QAE@XZ @ 0x1013E7B7 (--1Completer@-$static_lazy@VCAppLifeCycle_UILogging@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<CAppLifeCycle_UILogging>::get(void (__cdecl *a1)())
{
  LPVOID Context; // [esp+8h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-Ch] BYREF
  LPINIT_ONCE v4[2]; // [esp+10h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`CAppLifeCycle_UILogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v4[0] = &`CAppLifeCycle_UILogging::Instance'::`2'::wrapper;
    Context = &dword_1043FDE8;
    dword_1043FDE8 = (int)&ImmersiveIconsLogging::`vftable';
    dword_1043FDF8 = (int)&`CAppLifeCycle_UILogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v4[1] = 0;
    wil::details::static_lazy<CAppLifeCycle_UILogging>::Completer::~Completer(v4);
  }
  return Context;
}
