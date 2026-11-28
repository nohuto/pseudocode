/*
 * XREFs of EQoSStopPacerClient @ 0x1C022C780
 * Callers:
 *     EQoSStopModules @ 0x1C022C15C (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025D908 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopPacerClient()
{
  NTSTATUS result; // eax

  NmrDeregisterClient(qword_1C0204528);
  result = NmrWaitForClientDeregisterComplete(qword_1C0204528);
  qword_1C0204528 = 0LL;
  return result;
}
