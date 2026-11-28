/*
 * XREFs of EQoSStopUnifiedProvider @ 0x1C022B620
 * Callers:
 *     EQoSStopModules @ 0x1C022B03C (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025C8A0 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_1C020AA40);
  if ( result == 259 )
    return NmrWaitForProviderDeregisterComplete(qword_1C020AA40);
  return result;
}
