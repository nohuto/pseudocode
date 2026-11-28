/*
 * XREFs of FlRdmaStart @ 0x1C01AA150
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019CEBC (FlpDereferenceDriver.c)
 *     FlpInitializeProviderState @ 0x1C019CF98 (FlpInitializeProviderState.c)
 */

int FlRdmaStart()
{
  int result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState((__int64)&FlRdmapProviderState);
  if ( result >= 0 )
  {
    result = NmrRegisterProvider(&stru_1C0200278, &stru_1C0200278, &qword_1C02002C0);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      v1 = NmrRegisterProvider(&stru_1C0200068, &stru_1C0200068, &qword_1C02000B0);
      if ( v1 >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x100uLL;
        return 0;
      }
      else
      {
        NmrDeregisterProvider(qword_1C02002C0);
        NmrWaitForProviderDeregisterComplete(qword_1C02002C0);
        FlpDereferenceDriver();
        qword_1C02002C0 = 0LL;
        return v1;
      }
    }
  }
  return result;
}
