/*
 * XREFs of ?get@?$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QAEPAVCommonPeopleTelemetryLogging@@P6AXXZ@Z @ 0x69B3873B
 * Callers:
 *     ??1Completer@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QAE@XZ @ 0x69B370B5 (--1Completer@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QAE@XZ.c)
 *     ?ContactPinned_@CommonPeopleTelemetry@@QAEXW4PeopleEventSource@@I@Z @ 0x69B37490 (-ContactPinned_@CommonPeopleTelemetry@@QAEXW4PeopleEventSource@@I@Z.c)
 *     ?ContactUnpinned_@CommonPeopleTelemetry@@QAEXW4PeopleEventSource@@I@Z @ 0x69B374DD (-ContactUnpinned_@CommonPeopleTelemetry@@QAEXW4PeopleEventSource@@I@Z.c)
 *     ?PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SGXXZ @ 0x69B379C4 (-PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SGXXZ.c)
 *     ?RearrangePin_@CommonPeopleTelemetry@@QAEXIII@Z @ 0x69B37A57 (-RearrangePin_@CommonPeopleTelemetry@@QAEXIII@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ @ 0x69902635 (--1Completer@-$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<CommonPeopleTelemetryLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+8h] [ebp-14h] BYREF
  LPVOID Context; // [esp+10h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+14h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`CommonPeopleTelemetryLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v2[0] = &`CommonPeopleTelemetryLogging::Instance'::`2'::wrapper;
    Context = &dword_69D45ECC;
    dword_69D45ECC = (int)&HomegroupLogging::`vftable';
    dword_69D45EDC = (int)&`CommonPeopleTelemetryLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<LibraryLogging>::Completer::~Completer(v2);
  }
  return Context;
}
