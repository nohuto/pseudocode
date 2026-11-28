/*
 * XREFs of Fl6tStop @ 0x1C01A8440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6tStop()
{
  FlStartedModules &= ~4uLL;
  NmrDeregisterProvider(qword_1C01FF630);
  return NmrDeregisterProvider(qword_1C01FF840);
}
