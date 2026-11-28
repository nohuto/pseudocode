/*
 * XREFs of FlRdmaStop @ 0x1C01AA210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlRdmaStop()
{
  FlStartedModules &= ~0x100uLL;
  NmrDeregisterProvider(qword_1C02000B0);
  return NmrDeregisterProvider(qword_1C02002C0);
}
