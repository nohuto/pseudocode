/*
 * XREFs of Fl6lStart @ 0x1C01A91C0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C019CF60 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl6lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet((__int64)&unk_1C0202618);
  Fl6lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C0202458, &stru_1C0202458, &qword_1C02024A0);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 2uLL;
    return 0;
  }
  return result;
}
