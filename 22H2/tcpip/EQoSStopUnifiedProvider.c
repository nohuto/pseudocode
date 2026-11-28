/*
 * XREFs of EQoSStopUnifiedProvider @ 0x1C022B5B0
 * Callers:
 *     EQoSStopModules @ 0x1C022AFCC (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025C908 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_1C020AB80);
  if ( result == 259 )
    return NmrWaitForProviderDeregisterComplete(qword_1C020AB80);
  return result;
}
