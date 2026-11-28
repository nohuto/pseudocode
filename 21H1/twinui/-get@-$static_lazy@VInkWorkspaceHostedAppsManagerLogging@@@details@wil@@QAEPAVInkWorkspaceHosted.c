/*
 * XREFs of ?get@?$static_lazy@VInkWorkspaceHostedAppsManagerLogging@@@details@wil@@QAEPAVInkWorkspaceHostedAppsManagerLogging@@P6AXXZ@Z @ 0x10301CAA
 * Callers:
 *     ?Instance@InkWorkspaceHostedAppsManagerLogging@@KGPAV1@XZ @ 0x10145962 (-Instance@InkWorkspaceHostedAppsManagerLogging@@KGPAV1@XZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<InkWorkspaceHostedAppsManagerLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`InkWorkspaceHostedAppsManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v2[0] = &`InkWorkspaceHostedAppsManagerLogging::Instance'::`2'::wrapper;
    Context = &dword_104403AC;
    dword_104403AC = (int)&ImmersiveIconsLogging::`vftable';
    dword_104403BC = (int)&`InkWorkspaceHostedAppsManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
