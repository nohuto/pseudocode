/*
 * XREFs of ?get@?$static_lazy@VAccessibilityDockLogging@@@details@wil@@QAEPAVAccessibilityDockLogging@@P6AXXZ@Z @ 0x101A0B90
 * Callers:
 *     ?DockWindow@CAccessibilityDock@@UAGJPAUHWND__@@PAUHMONITOR__@@IPAUIAccessibilityDockingServiceCallback@@@Z @ 0x1019F310 (-DockWindow@CAccessibilityDock@@UAGJPAUHWND__@@PAUHMONITOR__@@IPAUIAccessibilityDockingServiceCa.c)
 *     ?GetAvailableSize@CAccessibilityDock@@UAGJPAUHMONITOR__@@PAI1@Z @ 0x1019F500 (-GetAvailableSize@CAccessibilityDock@@UAGJPAUHMONITOR__@@PAI1@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x1019F7F0 (-NotifyFailure@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?ReserveDockingSpace@CAccessibilityDock@@UAGJPAUHWND__@@PAUHMONITOR__@@I@Z @ 0x1019FB40 (-ReserveDockingSpace@CAccessibilityDock@@UAGJPAUHWND__@@PAUHMONITOR__@@I@Z.c)
 *     ?StartActivity@DockWindow@AccessibilityDockTelemetry@@QAEXXZ @ 0x1019FD66 (-StartActivity@DockWindow@AccessibilityDockTelemetry@@QAEXXZ.c)
 *     ?StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QAEXXZ @ 0x1019FDE8 (-StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QAEXXZ.c)
 *     ?StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QAEXXZ @ 0x1019FE6A (-StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QAEXXZ.c)
 *     ?StartActivity@UndockWindow@AccessibilityDockTelemetry@@QAEXXZ @ 0x1019FEEC (-StartActivity@UndockWindow@AccessibilityDockTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1019FF6E (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?StopActivity@DockWindow@AccessibilityDockTelemetry@@MAEXXZ @ 0x101A0050 (-StopActivity@DockWindow@AccessibilityDockTelemetry@@MAEXXZ.c)
 *     ?StopActivity@GetAvailableSize@AccessibilityDockTelemetry@@MAEXXZ @ 0x101A0200 (-StopActivity@GetAvailableSize@AccessibilityDockTelemetry@@MAEXXZ.c)
 *     ?StopActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@MAEXXZ @ 0x101A03B0 (-StopActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@MAEXXZ.c)
 *     ?StopActivity@UndockWindow@AccessibilityDockTelemetry@@MAEXXZ @ 0x101A0560 (-StopActivity@UndockWindow@AccessibilityDockTelemetry@@MAEXXZ.c)
 *     ?UndockWindow@CAccessibilityDock@@UAGJPAUHWND__@@@Z @ 0x101A0710 (-UndockWindow@CAccessibilityDock@@UAGJPAUHWND__@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x101A0BFE (-reset@-$shared_object@V-$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProv.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@QAEXXZ @ 0x101A0CC0 (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<AccessibilityDockLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`AccessibilityDockLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`AccessibilityDockLogging::Instance'::`2'::wrapper;
    Context = &dword_104400E0;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&dword_104400E0);
    dword_104400E0 = &ImmersiveIconsLogging::`vftable';
    dword_104400F0 = (int)&`AccessibilityDockLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
