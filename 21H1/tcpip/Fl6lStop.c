/*
 * XREFs of Fl6lStop @ 0x1C01A9100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6lStop()
{
  FlStartedModules &= ~2uLL;
  return NmrDeregisterProvider(qword_1C02013B0);
}
