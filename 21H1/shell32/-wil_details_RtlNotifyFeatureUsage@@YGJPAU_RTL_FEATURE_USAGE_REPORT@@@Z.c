/*
 * XREFs of ?wil_details_RtlNotifyFeatureUsage@@YGJPAU_RTL_FEATURE_USAGE_REPORT@@@Z @ 0x699830FA
 * Callers:
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YGJIIH@Z @ 0x69982FAB (-wil_RtlStagingConfig_RecordFeatureUsage@@YGJIIH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?wil_details_GetNtDllModuleHandle@@YGPAUHINSTANCE__@@XZ @ 0x699642A3 (-wil_details_GetNtDllModuleHandle@@YGPAUHINSTANCE__@@XZ.c)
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
  g_wil_details_pfnRtlNotifyFeatureUsage = (int (__stdcall *)(struct _RTL_FEATURE_USAGE_REPORT *))RtlNotifyFeatureUsage;
  if ( RtlNotifyFeatureUsage )
    return ((int (__thiscall *)(NTSTATUS (__cdecl *)(PRTL_FEATURE_USAGE_REPORT), void *))RtlNotifyFeatureUsage)(
             RtlNotifyFeatureUsage,
             this);
  else
    return -1073741511;
}
