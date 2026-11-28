/*
 * XREFs of Fl6lStart @ 0x1C01A7720
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C019B4C0 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl6lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet((__int64)&unk_1C0201618);
  Fl6lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C0201458, &stru_1C0201458, &qword_1C02014A0);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 2uLL;
    return 0;
  }
  return result;
}
