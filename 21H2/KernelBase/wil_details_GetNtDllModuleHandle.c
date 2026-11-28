/*
 * XREFs of wil_details_GetNtDllModuleHandle @ 0x1800E3DBC
 * Callers:
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1800E3994 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x1800E3AB0 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 *     wil_details_NtQueryWnfStateData @ 0x1800E3DEC (wil_details_NtQueryWnfStateData.c)
 * Callees:
 *     GetModuleHandleW @ 0x180026B80 (GetModuleHandleW.c)
 */

HMODULE wil_details_GetNtDllModuleHandle()
{
  HMODULE result; // rax

  result = (HMODULE)g_wil_details_ntdllModuleHandle;
  if ( !g_wil_details_ntdllModuleHandle )
  {
    result = GetModuleHandleW(L"ntdll.dll");
    g_wil_details_ntdllModuleHandle = (__int64)result;
  }
  return result;
}
