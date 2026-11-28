/*
 * XREFs of ?Provider@FeedsSettingsMicrosoftTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x180173258
 * Callers:
 *     ?FeedsLearnMoreLinkClicked@FeedsSettingsTelemetry@@SAXXZ @ 0x180173394 (-FeedsLearnMoreLinkClicked@FeedsSettingsTelemetry@@SAXXZ.c)
 *     ??$FeedsSettingChanged@AEBQEBGAEBQEBGHHAEBJ@FeedsSettingsTelemetry@@SAXAEBQEBG0$$QEAH1AEBJ@Z @ 0x18017A20C (--$FeedsSettingChanged@AEBQEBGAEBQEBGHHAEBJ@FeedsSettingsTelemetry@@SAXAEBQEBG0$$QEAH1AEBJ@Z.c)
 *     ??$FeedsDynamicContent_UserUnpinned@AEBQEBGPEBGAEBJ@FeedsSettingsTelemetry@@SAXAEBQEBG$$QEAPEBGAEBJ@Z @ 0x18017A394 (--$FeedsDynamicContent_UserUnpinned@AEBQEBGPEBGAEBJ@FeedsSettingsTelemetry@@SAXAEBQEBG$$QEAPEBGA.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800015C0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     atexit @ 0x1802279D8 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

const struct _tlgProvider_t *FeedsSettingsMicrosoftTelemetryProvider::Provider(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(
         &`FeedsSettingsMicrosoftTelemetryProvider::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending )
  {
    Context = &qword_180352A60;
    qword_180352A60 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_180352A78 = &`FeedsSettingsMicrosoftTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_c47373d7beb5ff17a8da93e56c639aeb_::_lambda_invoker_cdecl_);
    qword_180352A68 = (__int64)qword_180352A78;
    byte_180352A70 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_180352A78);
    dword_180352A74 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180352A60 + 8))(&qword_180352A60);
    InitOnceComplete(&`FeedsSettingsMicrosoftTelemetryProvider::Instance'::`2'::wrapper, 0, &qword_180352A60);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
