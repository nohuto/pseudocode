/*
 * XREFs of Fl68Start @ 0x1C01A7A30
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019CDBC (FlpDereferenceDriver.c)
 *     FlpInitializeProviderState @ 0x1C019CE98 (FlpInitializeProviderState.c)
 *     FlpPCFCheckPersistentConfig @ 0x1C019CF90 (FlpPCFCheckPersistentConfig.c)
 */

int Fl68Start()
{
  int result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState((__int64)&Fl68pProviderState);
  if ( result >= 0 )
  {
    qword_1C0201850 = (__int64)&Fl68pProviderState;
    result = NmrRegisterProvider(&ProviderCharacteristics, &ProviderCharacteristics, &NmrProviderHandle);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig((__int64)&Fl68pProviderState);
      v1 = NmrRegisterProvider(&stru_1C02008A8, &stru_1C02008A8, &qword_1C02008F0);
      if ( v1 >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 1uLL;
        return 0;
      }
      else
      {
        NmrDeregisterProvider(NmrProviderHandle);
        NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
        FlpDereferenceDriver();
        NmrProviderHandle = 0LL;
        return v1;
      }
    }
  }
  return result;
}
