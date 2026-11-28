/*
 * XREFs of ?wil_details_RtlNotifyFeatureUsage@@YGJPAU_RTL_FEATURE_USAGE_REPORT@@@Z @ 0x1012B97D
 * Callers:
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YGJIIH@Z @ 0x1012B844 (-wil_RtlStagingConfig_RecordFeatureUsage@@YGJIIH@Z.c)
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YGPAUHINSTANCE__@@XZ @ 0x100AD9CA (-wil_details_GetNtDllModuleHandle@@YGPAUHINSTANCE__@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wil_details_RtlNotifyFeatureUsage(void *this)
{
  NTSTATUS (__cdecl *RtlNotifyFeatureUsage)(PRTL_FEATURE_USAGE_REPORT); // esi
  HMODULE NtDllModuleHandle; // eax

  RtlNotifyFeatureUsage = (NTSTATUS (__cdecl *)(PRTL_FEATURE_USAGE_REPORT))g_wil_details_pfnRtlNotifyFeatureUsage;
  if ( g_wil_details_pfnRtlNotifyFeatureUsage )
    return ((int (__thiscall *)(NTSTATUS (__cdecl *)(PRTL_FEATURE_USAGE_REPORT), void *))RtlNotifyFeatureUsage)(
             RtlNotifyFeatureUsage,
             this);
  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  RtlNotifyFeatureUsage = (NTSTATUS (__cdecl *)(PRTL_FEATURE_USAGE_REPORT))GetProcAddress(
                                                                             NtDllModuleHandle,
                                                                             "RtlNotifyFeatureUsage");
  g_wil_details_pfnRtlNotifyFeatureUsage = (wil::TraceLoggingProvider *)RtlNotifyFeatureUsage;
  if ( RtlNotifyFeatureUsage )
    return ((int (__thiscall *)(NTSTATUS (__cdecl *)(PRTL_FEATURE_USAGE_REPORT), void *))RtlNotifyFeatureUsage)(
             RtlNotifyFeatureUsage,
             this);
  else
    return -1073741511;
}
