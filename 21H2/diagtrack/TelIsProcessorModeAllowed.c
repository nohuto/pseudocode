/*
 * XREFs of TelIsProcessorModeAllowed @ 0x180251C00
 * Callers:
 *     ?PopulateProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AF154 (-PopulateProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     TelIsOsInProcessorMode @ 0x180251A7C (TelIsOsInProcessorMode.c)
 * Callees:
 *     <none>
 */

_BOOL8 TelIsProcessorModeAllowed()
{
  int v1; // [rsp+40h] [rbp+8h] BYREF
  ULONG v2; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = 4;
  NtQueryLicenseValue(&stru_18038C308, 0LL, &v1, 4u, &v2);
  return v1 == 1;
}
