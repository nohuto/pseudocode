/*
 * XREFs of IppInspectNeighborDiscoveryComplete @ 0x1C012C01C
 * Callers:
 *     IppNotifyNeighborChangeAtPassive @ 0x1C00322A0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppMapNeighbor @ 0x1C007F7BC (IppMapNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C008F6D0 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C008F734 (IppDeleteNeighbor.c)
 *     IppNotifyNeighborResolution @ 0x1C0162574 (IppNotifyNeighborResolution.c)
 * Callees:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0126560 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 */

__int64 *__fastcall IppInspectNeighborDiscoveryComplete(__int64 a1, int a2)
{
  return WfpDiscoverPhysicalNexthopInterfaceComplete((unsigned int)(a2 - 5) <= 1, a1);
}
