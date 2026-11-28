/*
 * XREFs of ?CensorAppID@SQM@@YGPBGPBG@Z @ 0x103004BD
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D4E30 (-OnRudeWindowStateChange@QuietHoursService@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z.c)
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QAEXPAUIApplicationView@@PAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x100DB120 (-Stop@ProcessView@CSnapComponentTelemetry@@QAEXPAUIApplicationView@@PAUIImmersiveMonitor@@_NW4Sn.c)
 *     ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QAEXHHIPBG_NI@Z @ 0x100E9AC9 (-StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QAEXHHIPBG_NI@Z.c)
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QBEXPAUIApplicationView@@I@Z @ 0x10300405 (-AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QBEXPAUIApplicationView@@I@Z.c)
 *     ?AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x103814D8 (-AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z.c)
 *     ?DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x103815D6 (-DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z.c)
 *     ?InAppBack@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x103819F1 (-InAppBack@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z.c)
 *     ?StartActivity@HandlingInvocation@BackTelemetry@@QAEXW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z @ 0x1038240E (-StartActivity@HandlingInvocation@BackTelemetry@@QAEXW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationV.c)
 *     ?TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x1038279D (-TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z.c)
 *     ?TryInAppFailed@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x10382890 (-TryInAppFailed@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z.c)
 *     ?UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x10382958 (-UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z.c)
 *     ?StartActivity@InAppBackInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x10384D7D (-StartActivity@InAppBackInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z.c)
 *     ?AppSnapped_@CSnapComponentTelemetry@@QBEXW4SnapRegion@@ABUCRect@Geometry@@1PBGPAUHWND__@@@Z @ 0x10385957 (-AppSnapped_@CSnapComponentTelemetry@@QBEXW4SnapRegion@@ABUCRect@Geometry@@1PBGPAUHWND__@@@Z.c)
 *     ?AppUnsnapped_@CSnapComponentTelemetry@@QBEXPBGPAUHWND__@@@Z @ 0x10385A2C (-AppUnsnapped_@CSnapComponentTelemetry@@QBEXPBGPAUHWND__@@@Z.c)
 *     ?SnapFillType_@CSnapComponentTelemetry@@QBEXW4SnapRegion@@PBGPAUHWND__@@W4SnapFillType@SnapComponentTelemetry@@W4FillRule@SnapLayoutHelpers@@4W4Edge@7@5@Z @ 0x10386B88 (-SnapFillType_@CSnapComponentTelemetry@@QBEXW4SnapRegion@@PBGPAUHWND__@@W4SnapFillType@SnapCompo.c)
 *     ?InvalidAppInEnumeration_@CSnapComponentTelemetry@@QBEXPBGPAUIApplicationViewPosition@@@Z @ 0x1038D286 (-InvalidAppInEnumeration_@CSnapComponentTelemetry@@QBEXPBGPAUIApplicationViewPosition@@@Z.c)
 * Callees:
 *     <none>
 */

const WCHAR *__thiscall SQM::CensorAppID(const WCHAR *ecx0)
{
  const WCHAR *result; // eax

  result = 0;
  if ( ecx0 )
  {
    if ( PathIsFileSpecW(ecx0) )
      return ecx0;
    else
      return PathFindFileNameW(ecx0);
  }
  return result;
}
