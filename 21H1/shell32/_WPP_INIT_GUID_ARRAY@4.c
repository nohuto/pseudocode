/*
 * XREFs of _WPP_INIT_GUID_ARRAY@4 @ 0x69A92B8D
 * Callers:
 *     _DllMain@12 @ 0x6998FDBC (_DllMain@12.c)
 * Callees:
 *     <none>
 */

void WPP_INIT_GUID_ARRAY()
{
  WPP_REGISTRATION_GUIDS = (int)WPP_ThisDir_CTLGUID_ShellTraceProvider;
  dword_69D4532C = (int)WPP_ThisDir_CTLGUID_ShellPerfTraceProvider;
  dword_69D45330 = (int)WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider;
  dword_69D45334 = (int)WPP_ThisDir_CTLGUID_ShellTraceCredUIProvider;
  dword_69D45338 = (int)WPP_ThisDir_CTLGUID_ShellTraceImageValidatorProvider;
  dword_69D4533C = (int)WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
}
