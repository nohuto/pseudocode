/*
 * XREFs of PerfCreateInstance @ 0x18008A4B0
 * Callers:
 *     <none>
 * Callees:
 *     PerfpCreateInstance @ 0x18008A540 (PerfpCreateInstance.c)
 *     PerfpFindCounterSet @ 0x18008A6EC (PerfpFindCounterSet.c)
 *     PerfpRegisterEventProvider @ 0x18008AD84 (PerfpRegisterEventProvider.c)
 *     McTemplateU0qjzq_EtwEventWriteTransfer @ 0x18011787C (McTemplateU0qjzq_EtwEventWriteTransfer.c)
 */

PPERF_COUNTERSET_INSTANCE __stdcall PerfCreateInstance(
        HANDLE ProviderHandle,
        LPCGUID CounterSetGuid,
        PCWSTR Name,
        ULONG Id)
{
  int v8; // ecx
  __int64 CounterSet; // rax
  ULONG v10; // ebx
  struct _PERF_COUNTERSET_INSTANCE *v12; // [rsp+40h] [rbp+8h] BYREF

  PerfpRegisterEventProvider();
  if ( ProviderHandle && CounterSetGuid && Name )
  {
    CounterSet = PerfpFindCounterSet(ProviderHandle, CounterSetGuid);
    if ( CounterSet )
    {
      v10 = PerfpCreateInstance(&v12, CounterSet, Name, Id);
      if ( !v10 )
        return v12;
    }
    else
    {
      v10 = 1168;
    }
  }
  else
  {
    v10 = 87;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
  {
    if ( !CounterSetGuid )
      CounterSetGuid = (LPCGUID)&PerfNullGuid;
    McTemplateU0qjzq_EtwEventWriteTransfer(
      v8,
      (unsigned int)&InstanceCreateFail,
      v10,
      (_DWORD)CounterSetGuid,
      (__int64)Name,
      Id);
  }
  RtlSetLastWin32Error(v10);
  return 0LL;
}
