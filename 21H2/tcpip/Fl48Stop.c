/*
 * XREFs of Fl48Stop @ 0x1C01A7DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl48Stop()
{
  FlStartedModules &= ~0x10uLL;
  NmrDeregisterProvider(qword_1C0201C90);
  return NmrDeregisterProvider(qword_1C0201EA0);
}
