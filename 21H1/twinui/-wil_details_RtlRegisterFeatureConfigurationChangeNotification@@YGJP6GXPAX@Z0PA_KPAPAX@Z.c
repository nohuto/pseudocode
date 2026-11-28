/*
 * XREFs of ?wil_details_RtlRegisterFeatureConfigurationChangeNotification@@YGJP6GXPAX@Z0PA_KPAPAX@Z @ 0x1012BA12
 * Callers:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AAE_NXZ @ 0x1012B17A (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AAE_NXZ.c)
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YGPAUHINSTANCE__@@XZ @ 0x100AD9CA (-wil_details_GetNtDllModuleHandle@@YGPAUHINSTANCE__@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge wil_details_RtlRegisterFeatureConfigurationChangeNotification@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        void (__stdcall *a3)(void *),
        void *a4,
        unsigned __int64 *a5,
        void **a6)
{
  NTSTATUS (__cdecl *RtlRegisterFeatureConfigurationChangeNotification)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION); // esi
  HMODULE NtDllModuleHandle; // eax

  RtlRegisterFeatureConfigurationChangeNotification = (NTSTATUS (__cdecl *)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION))g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification;
  if ( g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification )
    return ((int (__thiscall *)(NTSTATUS (__cdecl *)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION), int, int, _DWORD, void *))RtlRegisterFeatureConfigurationChangeNotification)(
             RtlRegisterFeatureConfigurationChangeNotification,
             a2,
             a1,
             0,
             a4);
  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  RtlRegisterFeatureConfigurationChangeNotification = (NTSTATUS (__cdecl *)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION))GetProcAddress(NtDllModuleHandle, "RtlRegisterFeatureConfigurationChangeNotification");
  g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification = (wil::TraceLoggingProvider *)RtlRegisterFeatureConfigurationChangeNotification;
  if ( RtlRegisterFeatureConfigurationChangeNotification )
    return ((int (__thiscall *)(NTSTATUS (__cdecl *)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION), int, int, _DWORD, void *))RtlRegisterFeatureConfigurationChangeNotification)(
             RtlRegisterFeatureConfigurationChangeNotification,
             a2,
             a1,
             0,
             a4);
  else
    return -1073741511;
}
