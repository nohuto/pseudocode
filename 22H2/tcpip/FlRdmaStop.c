/*
 * XREFs of FlRdmaStop @ 0x1C01A8770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlRdmaStop()
{
  FlStartedModules &= ~0x100uLL;
  NmrDeregisterProvider(qword_1C01FF070);
  return NmrDeregisterProvider(qword_1C01FF280);
}
