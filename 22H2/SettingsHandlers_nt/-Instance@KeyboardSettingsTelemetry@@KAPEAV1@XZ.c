/*
 * XREFs of ?Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ @ 0x1800B6E84
 * Callers:
 *     SystemSettings::DataModel::__SetValue @ 0x1800B6F94 (SystemSettings--DataModel--__SetValue.c)
 * Callees:
 *     ?Provider@KeyboardSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800B6D48 (-Provider@KeyboardSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     atexit @ 0x180226438 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

struct KeyboardSettingsTelemetry *KeyboardSettingsTelemetry::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`KeyboardSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    qword_180351230 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
    Context = &qword_180351230;
    atexit(_lambda_a2a32400a10dc37f726a99b9d0b97a08_::_lambda_invoker_cdecl_);
    qword_180351238 = (__int64)KeyboardSettingsTraceLogging::Provider();
    byte_180351240 = 0;
    dword_180351244 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180351230 + 8))(&qword_180351230);
    InitOnceComplete(&`KeyboardSettingsTelemetry::Instance'::`2'::wrapper, 0, &qword_180351230);
  }
  return (struct KeyboardSettingsTelemetry *)Context;
}
