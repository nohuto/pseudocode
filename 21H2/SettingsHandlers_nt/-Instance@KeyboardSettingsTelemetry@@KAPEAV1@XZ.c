/*
 * XREFs of ?Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ @ 0x1800B7C64
 * Callers:
 *     SystemSettings::DataModel::__SetValue @ 0x1800B7D74 (SystemSettings--DataModel--__SetValue.c)
 * Callees:
 *     ?Provider@KeyboardSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800B7B28 (-Provider@KeyboardSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     atexit @ 0x1802279D8 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

struct KeyboardSettingsTelemetry *KeyboardSettingsTelemetry::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`KeyboardSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    qword_180353240 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
    Context = &qword_180353240;
    atexit(_lambda_a2a32400a10dc37f726a99b9d0b97a08_::_lambda_invoker_cdecl_);
    qword_180353248 = (__int64)KeyboardSettingsTraceLogging::Provider();
    byte_180353250 = 0;
    dword_180353254 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180353240 + 8))(&qword_180353240);
    InitOnceComplete(&`KeyboardSettingsTelemetry::Instance'::`2'::wrapper, 0, &qword_180353240);
  }
  return (struct KeyboardSettingsTelemetry *)Context;
}
