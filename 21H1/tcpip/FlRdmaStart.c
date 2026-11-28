/*
 * XREFs of FlRdmaStart @ 0x1C01AA030
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019CDBC (FlpDereferenceDriver.c)
 *     FlpInitializeProviderState @ 0x1C019CE98 (FlpInitializeProviderState.c)
 */

int FlRdmaStart()
{
  int result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState((__int64)&FlRdmapProviderState);
  if ( result >= 0 )
  {
    result = NmrRegisterProvider(&stru_1C01FF158, &stru_1C01FF158, &qword_1C01FF1A0);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      v1 = NmrRegisterProvider(&stru_1C01FEF48, &stru_1C01FEF48, &qword_1C01FEF90);
      if ( v1 >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x100uLL;
        return 0;
      }
      else
      {
        NmrDeregisterProvider(qword_1C01FF1A0);
        NmrWaitForProviderDeregisterComplete(qword_1C01FF1A0);
        FlpDereferenceDriver();
        qword_1C01FF1A0 = 0LL;
        return v1;
      }
    }
  }
  return result;
}
