/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x180277574
 * Callers:
 *     DllMain @ 0x18012435C (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceProvider;
  qword_180702178 = (__int64)&WPP_ThisDir_CTLGUID_ShellPerfTraceProvider;
  qword_180702180 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider;
  qword_180702188 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceCredUIProvider;
  qword_180702190 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImageValidatorProvider;
  result = &WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  qword_180702198 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  return result;
}
