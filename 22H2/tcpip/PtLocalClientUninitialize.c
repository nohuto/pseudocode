/*
 * XREFs of PtLocalClientUninitialize @ 0x1C01B3514
 * Callers:
 *     PtClientUninitialize @ 0x1C01B2F00 (PtClientUninitialize.c)
 * Callees:
 *     <none>
 */

void PtLocalClientUninitialize()
{
  if ( NmrClientHandle )
  {
    if ( NmrDeregisterClient(NmrClientHandle) == 259 )
      NmrWaitForClientDeregisterComplete(NmrClientHandle);
    NmrClientHandle = 0LL;
  }
}
