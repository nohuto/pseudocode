/*
 * XREFs of ?wil_details_NtUpdateWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBXKPBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x6990E44D
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z @ 0x6990D9C0 (-RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z.c)
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YGJPAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x6990E2B8 (-wil_details_WriteSRUMWnfUsageBuffer@@YGJPAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detail.c)
 *     ?wil_details_StagingConfig_FireNotification@@YGJPAUwil_details_StagingConfig@@IGH@Z @ 0x69A2517A (-wil_details_StagingConfig_FireNotification@@YGJPAUwil_details_StagingConfig@@IGH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __userpurge wil_details_NtUpdateWnfStateData@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        const struct __WIL__WNF_STATE_NAME *a3,
        const void *a4,
        unsigned int a5,
        const struct __WIL__WNF_TYPE_ID *a6,
        const void *a7,
        unsigned int a8,
        unsigned int a9)
{
  NTSTATUS (__cdecl *NtUpdateWnfStateData)(PCWNF_STATE_NAME, const void *, ULONG, PCWNF_TYPE_ID, const void *, WNF_CHANGE_STAMP, LOGICAL); // esi
  HMODULE ModuleHandleW; // eax

  NtUpdateWnfStateData = (NTSTATUS (__cdecl *)(PCWNF_STATE_NAME, const void *, ULONG, PCWNF_TYPE_ID, const void *, WNF_CHANGE_STAMP, LOGICAL))g_wil_details_pfnNtUpdateWnfStateData;
  if ( g_wil_details_pfnNtUpdateWnfStateData )
    return ((int (__thiscall *)(NTSTATUS (__cdecl *)(PCWNF_STATE_NAME, const void *, ULONG, PCWNF_TYPE_ID, const void *, WNF_CHANGE_STAMP, LOGICAL), int, int, const struct __WIL__WNF_STATE_NAME *, _DWORD, _DWORD, const struct __WIL__WNF_TYPE_ID *, const void *))NtUpdateWnfStateData)(
             NtUpdateWnfStateData,
             a2,
             a1,
             a3,
             0,
             0,
             a6,
             a7);
  ModuleHandleW = g_wil_details_ntdllModuleHandle;
  if ( !g_wil_details_ntdllModuleHandle )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    g_wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  NtUpdateWnfStateData = (NTSTATUS (__cdecl *)(PCWNF_STATE_NAME, const void *, ULONG, PCWNF_TYPE_ID, const void *, WNF_CHANGE_STAMP, LOGICAL))GetProcAddress(ModuleHandleW, "NtUpdateWnfStateData");
  g_wil_details_pfnNtUpdateWnfStateData = (int (__stdcall *)(const struct __WIL__WNF_STATE_NAME *, const void *, unsigned int, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int, unsigned int))NtUpdateWnfStateData;
  if ( NtUpdateWnfStateData )
    return ((int (__thiscall *)(NTSTATUS (__cdecl *)(PCWNF_STATE_NAME, const void *, ULONG, PCWNF_TYPE_ID, const void *, WNF_CHANGE_STAMP, LOGICAL), int, int, const struct __WIL__WNF_STATE_NAME *, _DWORD, _DWORD, const struct __WIL__WNF_TYPE_ID *, const void *))NtUpdateWnfStateData)(
             NtUpdateWnfStateData,
             a2,
             a1,
             a3,
             0,
             0,
             a6,
             a7);
  else
    return -1073741511;
}
