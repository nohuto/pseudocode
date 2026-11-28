/*
 * XREFs of ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QAEPAVWindowManagementLogging@@P6AXXZ@Z @ 0x100E3F8B
 * Callers:
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x103814D8 (-AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z.c)
 *     ?DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x103815D6 (-DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z.c)
 *     ?InAppBack@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x103819F1 (-InAppBack@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z.c)
 *     ?StartActivity@HandlingInvocation@BackTelemetry@@QAEXW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z @ 0x1038240E (-StartActivity@HandlingInvocation@BackTelemetry@@QAEXW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationV.c)
 *     ?TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x1038279D (-TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z.c)
 *     ?TryInAppFailed@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x10382890 (-TryInAppFailed@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z.c)
 *     ?UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x10382958 (-UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z.c)
 *     ?StartActivity@InAppBackInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x10384D7D (-StartActivity@InAppBackInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<WindowManagementLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+8h] [ebp-14h] BYREF
  BOOL fPending; // [esp+10h] [ebp-Ch] BYREF
  LPVOID Context; // [esp+14h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`WindowManagementLogging::Instance'::`2'::wrapper;
    Context = &dword_104406DC;
    dword_104406DC = (int)&ImmersiveIconsLogging::`vftable';
    dword_104406EC = (int)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
