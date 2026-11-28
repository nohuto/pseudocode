/*
 * XREFs of Fl48Stop @ 0x1C01A6330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl48Stop()
{
  FlStartedModules &= ~0x10uLL;
  NmrDeregisterProvider(qword_1C0200C90);
  return NmrDeregisterProvider(qword_1C0200EA0);
}
