/*
 * XREFs of ?Provider@WindowManagementLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18008B3C4
 * Callers:
 *     ?ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z @ 0x18008B4F4 (-ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z.c)
 *     ?Instance@ShellModeSettingsTelemetry@@KAPEAV1@XZ @ 0x18008B588 (-Instance@ShellModeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ @ 0x18017ABD4 (-Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x18017ACE4 (-AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?SnapAssistSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x18017AD84 (-SnapAssistSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?SnapFillSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x18017AE24 (-SnapFillSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x18017AEC4 (-JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ??$WindowTabAltTabFilterChanged@AEAKAEAK@MultitaskingSettingsTelemetry@@SAXAEAK0@Z @ 0x18017C70C (--$WindowTabAltTabFilterChanged@AEAKAEAK@MultitaskingSettingsTelemetry@@SAXAEAK0@Z.c)
 *     ?Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ @ 0x18017C798 (-Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?AltTabFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z @ 0x18017C8B4 (-AltTabFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?TaskbarFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z @ 0x18017C954 (-TaskbarFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800015C0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     atexit @ 0x1802279D8 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

const struct _tlgProvider_t *WindowManagementLogging::Provider(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = &qword_180345F48;
    qword_180345F48 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_180345F60 = &`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    qword_180345F50 = (__int64)qword_180345F60;
    byte_180345F58 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_180345F60);
    dword_180345F5C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180345F48 + 8))(&qword_180345F48);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_180345F48);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
