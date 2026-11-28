/*
 * XREFs of ?wil_details_RtlRegisterFeatureConfigurationChangeNotification@@YGJP6GXPAX@Z0PA_KPAPAX@Z @ 0x6998318F
 * Callers:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AAE_NXZ @ 0x699828A2 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AAE_NXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?wil_details_GetNtDllModuleHandle@@YGPAUHINSTANCE__@@XZ @ 0x699642A3 (-wil_details_GetNtDllModuleHandle@@YGPAUHINSTANCE__@@XZ.c)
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
  g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification = (int (__stdcall *)(void (__stdcall *)(void *), void *, unsigned __int64 *, void **))RtlRegisterFeatureConfigurationChangeNotification;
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
