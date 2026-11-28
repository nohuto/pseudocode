/*
 * XREFs of EQoSStopPacerClient @ 0x1C022B5F0
 * Callers:
 *     EQoSStopModules @ 0x1C022AFCC (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025C908 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopPacerClient()
{
  NTSTATUS result; // eax

  NmrDeregisterClient(qword_1C0203508);
  result = NmrWaitForClientDeregisterComplete(qword_1C0203508);
  qword_1C0203508 = 0LL;
  return result;
}
