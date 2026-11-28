/*
 * XREFs of PerfStartProviderEx @ 0x18008A2D0
 * Callers:
 *     PerfStartProvider @ 0x18008E880 (PerfStartProvider.c)
 * Callees:
 *     PerfpCreateProvider @ 0x18008A348 (PerfpCreateProvider.c)
 *     PerfpRegisterEventProvider @ 0x18008AD84 (PerfpRegisterEventProvider.c)
 *     McTemplateU0qj_EtwEventWriteTransfer @ 0x180117790 (McTemplateU0qj_EtwEventWriteTransfer.c)
 */

ULONG __stdcall PerfStartProviderEx(LPGUID ProviderGuid, PPERF_PROVIDER_CONTEXT ProviderContext, PHANDLE Provider)
{
  __int64 v6; // rcx
  ULONG v7; // ebx
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  PerfpRegisterEventProvider();
  if ( ProviderGuid && Provider && (!ProviderContext || ProviderContext->ContextSize >= 0x28) )
  {
    v7 = PerfpCreateProvider(&v9, ProviderGuid, ProviderContext);
    if ( !v7 )
    {
      *Provider = v9;
      return 0;
    }
  }
  else
  {
    v7 = 87;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
  {
    if ( !ProviderGuid )
      ProviderGuid = (LPGUID)&PerfNullGuid;
    McTemplateU0qj_EtwEventWriteTransfer(v6, &ProviderRegisterFail, v7, ProviderGuid);
  }
  return v7;
}
