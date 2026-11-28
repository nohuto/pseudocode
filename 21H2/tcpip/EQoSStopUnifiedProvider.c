/*
 * XREFs of EQoSStopUnifiedProvider @ 0x1C022C740
 * Callers:
 *     EQoSStopModules @ 0x1C022C15C (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025D908 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_1C020BDC0);
  if ( result == 259 )
    return NmrWaitForProviderDeregisterComplete(qword_1C020BDC0);
  return result;
}
