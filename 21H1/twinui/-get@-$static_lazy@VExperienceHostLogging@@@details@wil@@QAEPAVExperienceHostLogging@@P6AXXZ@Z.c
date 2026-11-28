/*
 * XREFs of ?get@?$static_lazy@VExperienceHostLogging@@@details@wil@@QAEPAVExperienceHostLogging@@P6AXXZ@Z @ 0x100D7124
 * Callers:
 *     ??$OnPriorityUnboostProcessed@AAJAAI@ExperienceHostLoggingTelemetry@@SGXAAJAAI@Z @ 0x100D7009 (--$OnPriorityUnboostProcessed@AAJAAI@ExperienceHostLoggingTelemetry@@SGXAAJAAI@Z.c)
 *     ??$OnPriorityBoostProcessed@AAJAAI@ExperienceHostLoggingTelemetry@@SGXAAJAAI@Z @ 0x100D70D9 (--$OnPriorityBoostProcessed@AAJAAI@ExperienceHostLoggingTelemetry@@SGXAAJAAI@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<ExperienceHostLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+8h] [ebp-14h] BYREF
  BOOL fPending; // [esp+10h] [ebp-Ch] BYREF
  LPVOID Context; // [esp+14h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`ExperienceHostLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`ExperienceHostLogging::Instance'::`2'::wrapper;
    Context = &dword_104406F4;
    dword_104406F4 = (int)&ImmersiveIconsLogging::`vftable';
    dword_10440704 = (int)&`ExperienceHostLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
