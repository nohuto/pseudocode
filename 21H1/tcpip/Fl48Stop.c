/*
 * XREFs of Fl48Stop @ 0x1C01A7CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl48Stop()
{
  FlStartedModules &= ~0x10uLL;
  NmrDeregisterProvider(qword_1C0200BA0);
  return NmrDeregisterProvider(qword_1C0200DB0);
}
