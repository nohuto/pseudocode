/*
 * XREFs of EQoSStopPacerClient @ 0x1C022B660
 * Callers:
 *     EQoSStopModules @ 0x1C022B03C (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025C8A0 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopPacerClient()
{
  NTSTATUS result; // eax

  NmrDeregisterClient(qword_1C0203388);
  result = NmrWaitForClientDeregisterComplete(qword_1C0203388);
  qword_1C0203388 = 0LL;
  return result;
}
