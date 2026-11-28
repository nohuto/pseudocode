/*
 * XREFs of ?UnregisterWilFeatureConfigurationChange@details@wil@@YGXPAX@Z @ 0x1012B5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YGPAUHINSTANCE__@@XZ @ 0x100AD9CA (-wil_details_GetNtDllModuleHandle@@YGPAUHINSTANCE__@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __stdcall wil::details::UnregisterWilFeatureConfigurationChange(wil::details *this, void *a2)
{
  NTSTATUS (__cdecl *RtlUnregisterFeatureConfigurationChangeNotification)(RTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION); // esi
  HMODULE NtDllModuleHandle; // eax

  RtlUnregisterFeatureConfigurationChangeNotification = (NTSTATUS (__cdecl *)(RTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION))g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification;
  if ( g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification
    || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
        RtlUnregisterFeatureConfigurationChangeNotification = (NTSTATUS (__cdecl *)(RTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION))GetProcAddress(NtDllModuleHandle, "RtlUnregisterFeatureConfigurationChangeNotification"),
        (g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification = (wil::TraceLoggingProvider *)RtlUnregisterFeatureConfigurationChangeNotification) != 0) )
  {
    ((void (__thiscall *)(NTSTATUS (__cdecl *)(RTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION), wil::details *))RtlUnregisterFeatureConfigurationChangeNotification)(
      RtlUnregisterFeatureConfigurationChangeNotification,
      this);
  }
}
