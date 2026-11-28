/*
 * XREFs of ?Provider@KeyboardSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800B6D48
 * Callers:
 *     ?Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ @ 0x1800B6E84 (-Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ.c)
 *     SystemSettings::DataModel::__SetValue @ 0x1800B6F94 (SystemSettings--DataModel--__SetValue.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800015C0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     atexit @ 0x180226438 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

const struct _tlgProvider_t *KeyboardSettingsTraceLogging::Provider(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`KeyboardSettingsTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = &qword_180351208;
    qword_180351208 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_180351220 = &`KeyboardSettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_62133a56878716306789a7121f064954_::_lambda_invoker_cdecl_);
    qword_180351210 = (__int64)qword_180351220;
    byte_180351218 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_180351220);
    dword_18035121C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180351208 + 8))(&qword_180351208);
    InitOnceComplete(&`KeyboardSettingsTraceLogging::Instance'::`2'::wrapper, 0, &qword_180351208);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
