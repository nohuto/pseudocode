/*
 * XREFs of ?Provider@KeyboardSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800B7B28
 * Callers:
 *     ?Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ @ 0x1800B7C64 (-Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ.c)
 *     SystemSettings::DataModel::__SetValue @ 0x1800B7D74 (SystemSettings--DataModel--__SetValue.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800015C0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     atexit @ 0x1802279D8 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

const struct _tlgProvider_t *KeyboardSettingsTraceLogging::Provider(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`KeyboardSettingsTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = &qword_180353218;
    qword_180353218 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_180353230 = &`KeyboardSettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_62133a56878716306789a7121f064954_::_lambda_invoker_cdecl_);
    qword_180353220 = (__int64)qword_180353230;
    byte_180353228 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_180353230);
    dword_18035322C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180353218 + 8))(&qword_180353218);
    InitOnceComplete(&`KeyboardSettingsTraceLogging::Instance'::`2'::wrapper, 0, &qword_180353218);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
