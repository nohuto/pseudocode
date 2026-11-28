/*
 * XREFs of ??0CImmersiveDebuggerAwareRPCTimeout@@QAE@PBGK@Z @ 0x10364F94
 * Callers:
 *     ?CacheAccountsMetaData@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAUHWND__@@@Z @ 0x10365064 (-CacheAccountsMetaData@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAUHWND__@@@Z.c)
 *     ?GetAccountCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z @ 0x10365394 (-GetAccountCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z.c)
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z @ 0x103654F8 (-GetAccountProviders@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z.c)
 *     ?GetAccountProvidersSize@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAI@Z @ 0x103656C7 (-GetAccountProvidersSize@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAI@Z.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z @ 0x10365745 (-GetAccounts@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPA_N@Z @ 0x10365921 (-GetApplicationCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPA_N@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z @ 0x10365ACE (-GetCredentials@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z.c)
 * Callees:
 *     ?Arm@CImmersiveDebuggerAwareRPCTimeout@@QAEXPBGK@Z @ 0x10364FC7 (-Arm@CImmersiveDebuggerAwareRPCTimeout@@QAEXPBGK@Z.c)
 */

DWORD *__thiscall CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
        DWORD *Parameter,
        unsigned __int16 *a2,
        DWORD DueTime)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  Parameter[3] = 0;
  *Parameter = CurrentThreadId;
  *((_BYTE *)Parameter + 4) = 0;
  Parameter[2] = -2147467259;
  CImmersiveDebuggerAwareRPCTimeout::Arm(Parameter, a2, DueTime);
  return Parameter;
}
