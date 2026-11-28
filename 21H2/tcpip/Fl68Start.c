/*
 * XREFs of Fl68Start @ 0x1C01A7B50
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019CEBC (FlpDereferenceDriver.c)
 *     FlpInitializeProviderState @ 0x1C019CF98 (FlpInitializeProviderState.c)
 *     FlpPCFCheckPersistentConfig @ 0x1C019D090 (FlpPCFCheckPersistentConfig.c)
 */

int Fl68Start()
{
  int result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState((__int64)&Fl68pProviderState);
  if ( result >= 0 )
  {
    qword_1C0202950 = (__int64)&Fl68pProviderState;
    result = NmrRegisterProvider(&ProviderCharacteristics, &ProviderCharacteristics, &NmrProviderHandle);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig((__int64)&Fl68pProviderState);
      v1 = NmrRegisterProvider(&stru_1C0201998, &stru_1C0201998, &qword_1C02019E0);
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
