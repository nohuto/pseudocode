/*
 * XREFs of Fl68Stop @ 0x1C01A6180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl68Stop()
{
  FlStartedModules &= ~1uLL;
  NmrDeregisterProvider(qword_1C02009E0);
  return NmrDeregisterProvider(NmrProviderHandle);
}
