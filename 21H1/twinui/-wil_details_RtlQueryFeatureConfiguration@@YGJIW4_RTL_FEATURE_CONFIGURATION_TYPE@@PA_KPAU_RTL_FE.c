/*
 * XREFs of ?wil_details_RtlQueryFeatureConfiguration@@YGJIW4_RTL_FEATURE_CONFIGURATION_TYPE@@PA_KPAU_RTL_FEATURE_CONFIGURATION@@@Z @ 0x1012B9BF
 * Callers:
 *     ?wil_RtlStagingConfig_QueryFeatureState@@YGHPAUwil_FeatureState@@IHPAH@Z @ 0x1012B784 (-wil_RtlStagingConfig_QueryFeatureState@@YGHPAUwil_FeatureState@@IHPAH@Z.c)
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YGPAUHINSTANCE__@@XZ @ 0x100AD9CA (-wil_details_GetNtDllModuleHandle@@YGPAUHINSTANCE__@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge wil_details_RtlQueryFeatureConfiguration@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        unsigned int a3,
        enum _RTL_FEATURE_CONFIGURATION_TYPE a4,
        unsigned __int64 *a5,
        struct _RTL_FEATURE_CONFIGURATION *a6)
{
  NTSTATUS (__cdecl *RtlQueryFeatureConfiguration)(RTL_FEATURE_ID, RTL_FEATURE_CONFIGURATION_TYPE, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION); // esi
  HMODULE NtDllModuleHandle; // eax

  RtlQueryFeatureConfiguration = (NTSTATUS (__cdecl *)(RTL_FEATURE_ID, RTL_FEATURE_CONFIGURATION_TYPE, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION))g_wil_details_pfnRtlQueryFeatureConfiguration;
  if ( g_wil_details_pfnRtlQueryFeatureConfiguration )
    return ((int (__thiscall *)(NTSTATUS (__cdecl *)(RTL_FEATURE_ID, RTL_FEATURE_CONFIGURATION_TYPE, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION), int, int, unsigned int, enum _RTL_FEATURE_CONFIGURATION_TYPE))RtlQueryFeatureConfiguration)(
             RtlQueryFeatureConfiguration,
             a2,
             a1,
             a3,
             a4);
  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  RtlQueryFeatureConfiguration = (NTSTATUS (__cdecl *)(RTL_FEATURE_ID, RTL_FEATURE_CONFIGURATION_TYPE, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION))GetProcAddress(NtDllModuleHandle, "RtlQueryFeatureConfiguration");
  g_wil_details_pfnRtlQueryFeatureConfiguration = (wil::TraceLoggingProvider *)RtlQueryFeatureConfiguration;
  if ( RtlQueryFeatureConfiguration )
    return ((int (__thiscall *)(NTSTATUS (__cdecl *)(RTL_FEATURE_ID, RTL_FEATURE_CONFIGURATION_TYPE, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION), int, int, unsigned int, enum _RTL_FEATURE_CONFIGURATION_TYPE))RtlQueryFeatureConfiguration)(
             RtlQueryFeatureConfiguration,
             a2,
             a1,
             a3,
             a4);
  else
    return -1073741511;
}
