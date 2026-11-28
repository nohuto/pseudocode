/*
 * XREFs of Fl4lStart @ 0x1C01A9100
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C019CF60 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl4lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet((__int64)&unk_1C0202368);
  Fl4lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C02021A8, &stru_1C02021A8, &qword_1C02021F0);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 0x20uLL;
    return 0;
  }
  return result;
}
