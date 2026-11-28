/*
 * XREFs of ?wil_details_GetNtDllModuleHandle@@YGPAUHINSTANCE__@@XZ @ 0x100AD9CA
 * Callers:
 *     ?RtlDisownModuleHeapAllocation@details@wil@@YGJPAX0@Z @ 0x1012ABB0 (-RtlDisownModuleHeapAllocation@details@wil@@YGJPAX0@Z.c)
 *     ?UnregisterWilFeatureConfigurationChange@details@wil@@YGXPAX@Z @ 0x1012B5E0 (-UnregisterWilFeatureConfigurationChange@details@wil@@YGXPAX@Z.c)
 *     ?wil_details_RtlNotifyFeatureUsage@@YGJPAU_RTL_FEATURE_USAGE_REPORT@@@Z @ 0x1012B97D (-wil_details_RtlNotifyFeatureUsage@@YGJPAU_RTL_FEATURE_USAGE_REPORT@@@Z.c)
 *     ?wil_details_RtlQueryFeatureConfiguration@@YGJIW4_RTL_FEATURE_CONFIGURATION_TYPE@@PA_KPAU_RTL_FEATURE_CONFIGURATION@@@Z @ 0x1012B9BF (-wil_details_RtlQueryFeatureConfiguration@@YGJIW4_RTL_FEATURE_CONFIGURATION_TYPE@@PA_KPAU_RTL_FE.c)
 *     ?wil_details_RtlRegisterFeatureConfigurationChangeNotification@@YGJP6GXPAX@Z0PA_KPAPAX@Z @ 0x1012BA12 (-wil_details_RtlRegisterFeatureConfigurationChangeNotification@@YGJP6GXPAX@Z0PA_KPAPAX@Z.c)
 * Callees:
 *     <none>
 */

HINSTANCE __stdcall wil_details_GetNtDllModuleHandle()
{
  HINSTANCE result; // eax

  result = g_wil_details_ntdllModuleHandle;
  if ( !g_wil_details_ntdllModuleHandle )
  {
    result = GetModuleHandleW(L"ntdll.dll");
    g_wil_details_ntdllModuleHandle = result;
  }
  return result;
}
