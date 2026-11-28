/*
 * XREFs of Fl6tStop @ 0x1C01A69A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6tStop()
{
  FlStartedModules &= ~4uLL;
  NmrDeregisterProvider(qword_1C01FE5F0);
  return NmrDeregisterProvider(qword_1C01FE800);
}
