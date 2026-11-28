/*
 * XREFs of ?get@?$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QAEPAVBroadcastDVRTraceProvider@@P6AXXZ@Z @ 0x1011F79F
 * Callers:
 *     ??$KGLLoaded@AAKAAJAA_N@BroadcastDVRTraceProvider@@SGXAAKAAJAA_N@Z @ 0x1011F747 (--$KGLLoaded@AAKAAJAA_N@BroadcastDVRTraceProvider@@SGXAAKAAJAA_N@Z.c)
 *     ?GameExit@BroadcastDVRTraceProvider@@SGXXZ @ 0x101DA2EB (-GameExit@BroadcastDVRTraceProvider@@SGXXZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<BroadcastDVRTraceProvider>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+8h] [ebp-14h] BYREF
  BOOL fPending; // [esp+10h] [ebp-Ch] BYREF
  LPVOID Context; // [esp+14h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`BroadcastDVRTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`BroadcastDVRTraceProvider::Instance'::`2'::wrapper;
    Context = &dword_104406C4;
    dword_104406C4 = (int)&ImmersiveIconsLogging::`vftable';
    dword_104406D4 = (int)&`BroadcastDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
