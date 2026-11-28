/*
 * XREFs of Fl6tStop @ 0x1C01A8320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6tStop()
{
  FlStartedModules &= ~4uLL;
  NmrDeregisterProvider(qword_1C01FE560);
  return NmrDeregisterProvider(qword_1C01FE770);
}
