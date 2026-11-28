/*
 * XREFs of PerfSetCounterSetInfo @ 0x18008A770
 * Callers:
 *     <none>
 * Callees:
 *     PerfpAddCounterSet @ 0x18008A7EC (PerfpAddCounterSet.c)
 *     PerfpRegisterEventProvider @ 0x18008AD74 (PerfpRegisterEventProvider.c)
 *     McTemplateU0qjj_EtwEventWriteTransfer @ 0x18011730C (McTemplateU0qjj_EtwEventWriteTransfer.c)
 */

ULONG __stdcall PerfSetCounterSetInfo(HANDLE ProviderHandle, PPERF_COUNTERSET_INFO Template, ULONG TemplateSize)
{
  unsigned __int64 v3; // rbx
  int v6; // edx
  unsigned __int64 NumCounters; // rcx
  ULONG result; // eax
  ULONG v9; // ebx
  void *v10; // r9

  v3 = TemplateSize;
  PerfpRegisterEventProvider();
  if ( ProviderHandle
    && Template
    && (unsigned int)v3 >= 0x28
    && (NumCounters = Template->NumCounters, (unsigned int)(NumCounters - 1) <= 0x7FFFFFD)
    && (NumCounters = 32 * NumCounters + 40, v3 >= NumCounters) )
  {
    result = PerfpAddCounterSet(ProviderHandle, Template);
    v9 = result;
    if ( !result )
      return result;
  }
  else
  {
    v9 = 87;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
  {
    v10 = &PerfNullGuid;
    if ( !Template )
      Template = (PPERF_COUNTERSET_INFO)&PerfNullGuid;
    if ( ProviderHandle )
      LODWORD(v10) = (_DWORD)ProviderHandle + 16;
    McTemplateU0qjj_EtwEventWriteTransfer(NumCounters, v6, v9, (_DWORD)v10, (__int64)Template);
  }
  return v9;
}
