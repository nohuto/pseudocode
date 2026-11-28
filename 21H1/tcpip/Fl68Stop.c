/*
 * XREFs of Fl68Stop @ 0x1C01A7B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl68Stop()
{
  FlStartedModules &= ~1uLL;
  NmrDeregisterProvider(qword_1C02008F0);
  return NmrDeregisterProvider(NmrProviderHandle);
}
