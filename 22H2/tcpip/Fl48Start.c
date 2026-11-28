/*
 * XREFs of Fl48Start @ 0x1C01A6260
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019B41C (FlpDereferenceDriver.c)
 *     FlpInitializeProviderState @ 0x1C019B4F8 (FlpInitializeProviderState.c)
 *     FlpPCFCheckPersistentConfig @ 0x1C019B5F0 (FlpPCFCheckPersistentConfig.c)
 */

int Fl48Start()
{
  int result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState((__int64)&Fl48pProviderState);
  if ( result >= 0 )
  {
    qword_1C0201948 = (__int64)&Fl48pProviderState;
    result = NmrRegisterProvider(&stru_1C0200E58, &stru_1C0200E58, &qword_1C0200EA0);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig((__int64)&Fl48pProviderState);
      v1 = NmrRegisterProvider(&stru_1C0200C48, &stru_1C0200C48, &qword_1C0200C90);
      if ( v1 >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x10uLL;
        return 0;
      }
      else
      {
        NmrDeregisterProvider(qword_1C0200EA0);
        NmrWaitForProviderDeregisterComplete(qword_1C0200EA0);
        FlpDereferenceDriver();
        qword_1C0200EA0 = 0LL;
        return v1;
      }
    }
  }
  return result;
}
