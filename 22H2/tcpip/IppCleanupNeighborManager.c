/*
 * XREFs of IppCleanupNeighborManager @ 0x1C0160350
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
