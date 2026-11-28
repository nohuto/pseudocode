/*
 * XREFs of FlRdmaStart @ 0x1C01A86B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019B41C (FlpDereferenceDriver.c)
 *     FlpInitializeProviderState @ 0x1C019B4F8 (FlpInitializeProviderState.c)
 */

int FlRdmaStart()
{
  int result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState((__int64)&FlRdmapProviderState);
  if ( result >= 0 )
  {
    result = NmrRegisterProvider(&stru_1C01FF238, &stru_1C01FF238, &qword_1C01FF280);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      v1 = NmrRegisterProvider(&stru_1C01FF028, &stru_1C01FF028, &qword_1C01FF070);
      if ( v1 >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x100uLL;
        return 0;
      }
      else
      {
        NmrDeregisterProvider(qword_1C01FF280);
        NmrWaitForProviderDeregisterComplete(qword_1C01FF280);
        FlpDereferenceDriver();
        qword_1C01FF280 = 0LL;
        return v1;
      }
    }
  }
  return result;
}
