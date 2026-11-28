/*
 * XREFs of ?Instance@ShellModeSettingsTelemetry@@KAPEAV1@XZ @ 0x18008B588
 * Callers:
 *     ?SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18008C4A0 (-SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@.c)
 * Callees:
 *     ?Provider@WindowManagementLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18008B3C4 (-Provider@WindowManagementLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     atexit @ 0x1802279D8 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

struct ShellModeSettingsTelemetry *ShellModeSettingsTelemetry::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`ShellModeSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    qword_1803530C8 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
    Context = &qword_1803530C8;
    atexit(_lambda_dbfc46ae628020ecedff2ee0618cb643_::_lambda_invoker_cdecl_);
    qword_1803530D0 = (__int64)WindowManagementLogging::Provider();
    byte_1803530D8 = 0;
    dword_1803530DC = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1803530C8 + 8))(&qword_1803530C8);
    InitOnceComplete(&`ShellModeSettingsTelemetry::Instance'::`2'::wrapper, 0, &qword_1803530C8);
  }
  return (struct ShellModeSettingsTelemetry *)Context;
}
