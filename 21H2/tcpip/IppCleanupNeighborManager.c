/*
 * XREFs of IppCleanupNeighborManager @ 0x1C0161BC0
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
