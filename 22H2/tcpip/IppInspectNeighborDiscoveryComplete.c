/*
 * XREFs of IppInspectNeighborDiscoveryComplete @ 0x1C012A86C
 * Callers:
 *     IppNotifyNeighborChangeAtPassive @ 0x1C005E300 (IppNotifyNeighborChangeAtPassive.c)
 *     IppMapNeighbor @ 0x1C0061EE0 (IppMapNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C008D820 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C008D884 (IppDeleteNeighbor.c)
 *     IppNotifyNeighborResolution @ 0x1C0160D04 (IppNotifyNeighborResolution.c)
 * Callees:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0124DC8 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 */

__int64 *__fastcall IppInspectNeighborDiscoveryComplete(__int64 a1, int a2)
{
  return WfpDiscoverPhysicalNexthopInterfaceComplete((unsigned int)(a2 - 5) <= 1, a1);
}
