/*
 * XREFs of PtLocalClientUninitialize @ 0x1C01B5004
 * Callers:
 *     PtClientUninitialize @ 0x1C01B49F0 (PtClientUninitialize.c)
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
