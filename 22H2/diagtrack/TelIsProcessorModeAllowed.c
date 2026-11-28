/*
 * XREFs of TelIsProcessorModeAllowed @ 0x180250890
 * Callers:
 *     ?PopulateProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AF7B4 (-PopulateProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     TelIsOsInProcessorMode @ 0x18025070C (TelIsOsInProcessorMode.c)
 * Callees:
 *     <none>
 */

_BOOL8 TelIsProcessorModeAllowed()
{
  int v1; // [rsp+40h] [rbp+8h] BYREF
  ULONG v2; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = 4;
  NtQueryLicenseValue(&stru_18038A308, 0LL, &v1, 4u, &v2);
  return v1 == 1;
}
