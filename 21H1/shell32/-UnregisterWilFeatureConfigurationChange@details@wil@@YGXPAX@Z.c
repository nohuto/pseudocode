/*
 * XREFs of ?UnregisterWilFeatureConfigurationChange@details@wil@@YGXPAX@Z @ 0x69982D40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?wil_details_GetNtDllModuleHandle@@YGPAUHINSTANCE__@@XZ @ 0x699642A3 (-wil_details_GetNtDllModuleHandle@@YGPAUHINSTANCE__@@XZ.c)
 */

void __userpurge wil::details::UnregisterWilFeatureConfigurationChange(wil::details *this, void *a2)
{
  NTSTATUS (__cdecl *RtlUnregisterFeatureConfigurationChangeNotification)(RTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION); // esi
  HMODULE NtDllModuleHandle; // eax

  RtlUnregisterFeatureConfigurationChangeNotification = (NTSTATUS (__cdecl *)(RTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION))g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification;
  if ( g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification
    || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
        RtlUnregisterFeatureConfigurationChangeNotification = (NTSTATUS (__cdecl *)(RTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION))GetProcAddress(NtDllModuleHandle, "RtlUnregisterFeatureConfigurationChangeNotification"),
        (g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification = (void (__stdcall *)(void *))RtlUnregisterFeatureConfigurationChangeNotification) != 0) )
  {
    ((void (__thiscall *)(NTSTATUS (__cdecl *)(RTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION), wil::details *))RtlUnregisterFeatureConfigurationChangeNotification)(
      RtlUnregisterFeatureConfigurationChangeNotification,
      this);
  }
}
