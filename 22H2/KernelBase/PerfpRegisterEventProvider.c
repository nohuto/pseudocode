/*
 * XREFs of PerfpRegisterEventProvider @ 0x18008AD74
 * Callers:
 *     PerfDeleteInstance @ 0x180089F20 (PerfDeleteInstance.c)
 *     PerfStopProvider @ 0x18008A080 (PerfStopProvider.c)
 *     PerfStartProviderEx @ 0x18008A2C0 (PerfStartProviderEx.c)
 *     PerfCreateInstance @ 0x18008A4A0 (PerfCreateInstance.c)
 *     PerfSetCounterSetInfo @ 0x18008A770 (PerfSetCounterSetInfo.c)
 *     PerfSetCounterRefValue @ 0x18008AC50 (PerfSetCounterRefValue.c)
 *     PerfSetULongLongCounterValue @ 0x18008DAA0 (PerfSetULongLongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x180117530 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x180117600 (PerfDecrementULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x1801176D0 (PerfIncrementULongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x1801177A0 (PerfIncrementULongLongCounterValue.c)
 *     PerfQueryInstance @ 0x180117870 (PerfQueryInstance.c)
 *     PerfSetULongCounterValue @ 0x180117950 (PerfSetULongCounterValue.c)
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x18008ADE4 (McGenEventRegister_EtwEventRegister.c)
 */

void PerfpRegisterEventProvider()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_1802B9278);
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
    RtlReleaseSRWLockExclusive(&stru_1802B9278);
  }
}
