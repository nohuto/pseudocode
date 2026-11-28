/*
 * XREFs of ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QAEPAVCommonPeopleTelemetry@@P6AXXZ@Z @ 0x69B386C6
 * Callers:
 *     ??$ContactPinned@AAW4PeopleEventSource@@I@CommonPeopleTelemetry@@SGXAAW4PeopleEventSource@@$$QAI@Z @ 0x69B368A3 (--$ContactPinned@AAW4PeopleEventSource@@I@CommonPeopleTelemetry@@SGXAAW4PeopleEventSource@@$$QAI.c)
 *     ??$ContactUnpinned@AAW4PeopleEventSource@@I@CommonPeopleTelemetry@@SGXAAW4PeopleEventSource@@$$QAI@Z @ 0x69B368DD (--$ContactUnpinned@AAW4PeopleEventSource@@I@CommonPeopleTelemetry@@SGXAAW4PeopleEventSource@@$$Q.c)
 *     ??$RearrangePin@AAIAAII@CommonPeopleTelemetry@@SGXAAI0$$QAI@Z @ 0x69B36BA2 (--$RearrangePin@AAIAAII@CommonPeopleTelemetry@@SGXAAI0$$QAI@Z.c)
 *     ?Instance@CommonPeopleTelemetry@@KGPAV1@XZ @ 0x69B377B0 (-Instance@CommonPeopleTelemetry@@KGPAV1@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 *     ??1Completer@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QAE@XZ @ 0x69B370B5 (--1Completer@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<CommonPeopleTelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+8h] [ebp-14h] BYREF
  LPVOID Context; // [esp+10h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+14h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`CommonPeopleTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`CommonPeopleTelemetry::Instance'::`2'::wrapper;
    Context = &dword_69D45EE4;
    dword_69D45EE4 = (int)&DesktopPersonalizationTelemetry::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<CommonPeopleTelemetry>::Completer::~Completer((int)v2);
  }
  return Context;
}
