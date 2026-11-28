/*
 * XREFs of Fl4lStart @ 0x1C01A7660
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C019B4C0 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl4lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet((__int64)&unk_1C0201368);
  Fl4lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C02011A8, &stru_1C02011A8, &qword_1C02011F0);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 0x20uLL;
    return 0;
  }
  return result;
}
