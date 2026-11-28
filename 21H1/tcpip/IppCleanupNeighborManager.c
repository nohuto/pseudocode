/*
 * XREFs of IppCleanupNeighborManager @ 0x1C0161D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupNeighborManager()
{
  if ( IppNSWorkItem )
    IoFreeWorkItem(IppNSWorkItem);
}
