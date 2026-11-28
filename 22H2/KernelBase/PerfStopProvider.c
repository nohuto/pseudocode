/*
 * XREFs of PerfStopProvider @ 0x18008A080
 * Callers:
 *     <none>
 * Callees:
 *     PerfpCloseProvider @ 0x18008A0B0 (PerfpCloseProvider.c)
 *     PerfpRegisterEventProvider @ 0x18008AD74 (PerfpRegisterEventProvider.c)
 *     McTemplateU0qj_EtwEventWriteTransfer @ 0x1801172A0 (McTemplateU0qj_EtwEventWriteTransfer.c)
 */

ULONG __stdcall PerfStopProvider(HANDLE ProviderHandle)
{
  __int64 v2; // rcx

  PerfpRegisterEventProvider();
  if ( ProviderHandle )
  {
    PerfpCloseProvider(ProviderHandle);
    return 0;
  }
  else
  {
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
      McTemplateU0qj_EtwEventWriteTransfer(v2, &ProviderUnregisterFail, 87LL, &PerfNullGuid);
    return 87;
  }
}
