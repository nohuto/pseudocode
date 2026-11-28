/*
 * XREFs of PciDeregisterWithEM @ 0x1C0067624
 * Callers:
 *     DriverEntry @ 0x1C007075C (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 PciDeregisterWithEM()
{
  __int64 result; // rax

  if ( WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc )
    return EmProviderDeregister();
  return result;
}
