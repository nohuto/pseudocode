/*
 * XREFs of IppInspectNeighborDiscoveryComplete @ 0x1C012C330
 * Callers:
 *     IppNotifyNeighborChangeAtPassive @ 0x1C006CC70 (IppNotifyNeighborChangeAtPassive.c)
 *     IppMapNeighbor @ 0x1C0070430 (IppMapNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C00841D0 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C0084234 (IppDeleteNeighbor.c)
 *     IppNotifyNeighborResolution @ 0x1C01626E4 (IppNotifyNeighborResolution.c)
 * Callees:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0126838 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 */

__int64 *__fastcall IppInspectNeighborDiscoveryComplete(__int64 a1, int a2)
{
  return WfpDiscoverPhysicalNexthopInterfaceComplete((unsigned int)(a2 - 5) <= 1, a1);
}
