/*
 * XREFs of Fl48Start @ 0x1C01A7D00
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019CEBC (FlpDereferenceDriver.c)
 *     FlpInitializeProviderState @ 0x1C019CF98 (FlpInitializeProviderState.c)
 *     FlpPCFCheckPersistentConfig @ 0x1C019D090 (FlpPCFCheckPersistentConfig.c)
 */

int Fl48Start()
{
  int result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState((__int64)&Fl48pProviderState);
  if ( result >= 0 )
  {
    qword_1C0202948 = (__int64)&Fl48pProviderState;
    result = NmrRegisterProvider(&stru_1C0201E58, &stru_1C0201E58, &qword_1C0201EA0);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig((__int64)&Fl48pProviderState);
      v1 = NmrRegisterProvider(&stru_1C0201C48, &stru_1C0201C48, &qword_1C0201C90);
      if ( v1 >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x10uLL;
        return 0;
      }
      else
      {
        NmrDeregisterProvider(qword_1C0201EA0);
        NmrWaitForProviderDeregisterComplete(qword_1C0201EA0);
        FlpDereferenceDriver();
        qword_1C0201EA0 = 0LL;
        return v1;
      }
    }
  }
  return result;
}
