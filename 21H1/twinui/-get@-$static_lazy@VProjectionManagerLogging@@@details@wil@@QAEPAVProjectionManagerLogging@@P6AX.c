/*
 * XREFs of ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AXXZ@Z @ 0x100CD2FF
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UAGJPAUIImmersiveApplication@@PAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x1009C790 (-HandleClosingProjectionApp@CProjectionManager@@UAGJPAUIImmersiveApplication@@PAW4CLOSE_PROJECTI.c)
 *     ?StartActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@QAEXXZ @ 0x1009C8A5 (-StartActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@QAEXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009C8F4 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1009C978 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?StopActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@MAEXXZ @ 0x1009CA60 (-StopActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@MAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1009CC5E (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ @ 0x100CBF52 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ.c)
 *     ??1Completer@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAE@XZ @ 0x10123F50 (--1Completer@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAE@XZ.c)
 *     ??$IsDesktopAnchor@AA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXAA_N@Z @ 0x1033ED7A (--$IsDesktopAnchor@AA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QA.c)
 *     ??$RevertScreenMode@AA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QAEXAA_N@Z @ 0x1033F013 (--$RevertScreenMode@AA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QAEXAA_N@Z.c)
 *     ??$ScreenMode@ABW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QAEXABW4ScreenMode@CProjectionManager@@@Z @ 0x1033F068 (--$ScreenMode@ABW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@Q.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x10340094 (--_GRefAndObject@-$shared_object@V-$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Pa.c)
 *     ?NotifyFailure@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x10340D80 (-NotifyFailure@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?Provider@ProjectionManagerLogging@@SGQBU_tlgProvider_t@@XZ @ 0x10341085 (-Provider@ProjectionManagerLogging@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWND__@@0PBG1@Z @ 0x103413BB (-StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWND__@@0PBG1@Z.c)
 *     ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z @ 0x103414A3 (-StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXW4PROJECTION_TASK_TYPE@.c)
 *     ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBGKK@Z @ 0x1034158B (-StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplicati.c)
 *     ?StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplication@@0K@Z @ 0x10341662 (-StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplicatio.c)
 *     ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@KK@Z @ 0x1034173E (-StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplication@.c)
 *     ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWND__@@0@Z @ 0x10341803 (-StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWN.c)
 *     ?StopActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@MAEXXZ @ 0x103418D0 (-StopActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@MAEXXZ.c)
 *     ?StopActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@MAEXXZ @ 0x10341A80 (-StopActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@MAEXXZ.c)
 *     ?StopActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@MAEXXZ @ 0x10341C30 (-StopActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@MAEXXZ.c)
 *     ?StopActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@MAEXXZ @ 0x10341DE0 (-StopActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@MAEXXZ.c)
 *     ?StopActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@MAEXXZ @ 0x10341F90 (-StopActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@MAEXXZ.c)
 *     ?StopActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@MAEXXZ @ 0x10342140 (-StopActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@MAEXXZ.c)
 *     ?_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z @ 0x10342559 (-_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z.c)
 *     ?_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBGW4GlomFlags@1@3PAUIProjectionContext@@@Z @ 0x10342B4D (-_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBG.c)
 *     ?_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1034353C (-_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x10343890 (-_DoSwapDisplays@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@W4Glom.c)
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PAPAUIImmersiveApplication@@2PAW4GlomFlags@1@3@Z @ 0x10344C39 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1P.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<ProjectionManagerLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+8h] [ebp-14h] BYREF
  BOOL fPending; // [esp+10h] [ebp-Ch] BYREF
  LPVOID Context; // [esp+14h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`ProjectionManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`ProjectionManagerLogging::Instance'::`2'::wrapper;
    Context = dword_1043FEDC;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_1043FEDC);
    dword_1043FEDC[0] = &ImmersiveIconsLogging::`vftable';
    dword_1043FEEC = (int)&`ProjectionManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
