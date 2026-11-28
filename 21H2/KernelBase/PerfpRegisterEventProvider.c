/*
 * XREFs of PerfpRegisterEventProvider @ 0x18008AD84
 * Callers:
 *     PerfDeleteInstance @ 0x180089F30 (PerfDeleteInstance.c)
 *     PerfStopProvider @ 0x18008A090 (PerfStopProvider.c)
 *     PerfStartProviderEx @ 0x18008A2D0 (PerfStartProviderEx.c)
 *     PerfCreateInstance @ 0x18008A4B0 (PerfCreateInstance.c)
 *     PerfSetCounterSetInfo @ 0x18008A780 (PerfSetCounterSetInfo.c)
 *     PerfSetCounterRefValue @ 0x18008AC60 (PerfSetCounterRefValue.c)
 *     PerfSetULongLongCounterValue @ 0x18008DAB0 (PerfSetULongLongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x180117A20 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x180117AF0 (PerfDecrementULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x180117BC0 (PerfIncrementULongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x180117C90 (PerfIncrementULongLongCounterValue.c)
 *     PerfQueryInstance @ 0x180117D60 (PerfQueryInstance.c)
 *     PerfSetULongCounterValue @ 0x180117E40 (PerfSetULongCounterValue.c)
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x18008ADF4 (McGenEventRegister_EtwEventRegister.c)
 */

void PerfpRegisterEventProvider()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_1802BA2A8);
    if ( !PerfEventProviderRegistered )
    {
      if ( (unsigned int)McGenEventRegister_EtwEventRegister(
                           v1,
                           v0,
                           &PCW_EVENT_PROVIDER_Context,
                           &PCW_EVENT_PROVIDER_Context) )
        PCW_EVENT_PROVIDER_Context = 0LL;
      else
        PerfEventProviderRegistered = 1;
    }
    RtlReleaseSRWLockExclusive(&stru_1802BA2A8);
  }
}
