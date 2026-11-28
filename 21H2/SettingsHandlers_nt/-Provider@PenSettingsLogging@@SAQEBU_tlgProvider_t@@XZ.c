/*
 * XREFs of ?Provider@PenSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180151334
 * Callers:
 *     ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x180151464 (-Instance@PenSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x180151574 (-ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?EnablePenButtonOverrideChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x180151614 (-EnablePenButtonOverrideChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?ShowRecommendedAppsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801516B4 (-ShowRecommendedAppsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?PenWorkspaceAppLaunchOnPenDetachSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x180151754 (-PenWorkspaceAppLaunchOnPenDetachSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z @ 0x180157A20 (-PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800015C0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     atexit @ 0x1802279D8 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

const struct _tlgProvider_t *PenSettingsLogging::Provider(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`PenSettingsLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = &qword_1803529F0;
    qword_1803529F0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_180352A08 = &`PenSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_69484c49dd24e69b3329e5794dcebd1b_::_lambda_invoker_cdecl_);
    qword_1803529F8 = (__int64)qword_180352A08;
    byte_180352A00 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_180352A08);
    dword_180352A04 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1803529F0 + 8))(&qword_1803529F0);
    InitOnceComplete(&`PenSettingsLogging::Instance'::`2'::wrapper, 0, &qword_1803529F0);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
