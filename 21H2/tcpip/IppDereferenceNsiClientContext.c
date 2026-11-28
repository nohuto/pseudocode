/*
 * XREFs of IppDereferenceNsiClientContext @ 0x1C003345C
 * Callers:
 *     IppNotifyNeighborChangeAtPassive @ 0x1C00322A0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNotifyNeighborChange @ 0x1C007F580 (IppNotifyNeighborChange.c)
 *     IppNotifySitePrefixChange @ 0x1C0084DB8 (IppNotifySitePrefixChange.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0091E60 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C00940D0 (IppNotifyInterfaceChangeAtPassive.c)
 *     IpDeregisterInterfaceChangeNotification @ 0x1C014EC30 (IpDeregisterInterfaceChangeNotification.c)
 *     IpDeregisterRouteChangeNotification @ 0x1C0155B70 (IpDeregisterRouteChangeNotification.c)
 *     IpDeregisterSitePrefixChangeNotification @ 0x1C0155BE0 (IpDeregisterSitePrefixChangeNotification.c)
 *     IppNotifyRouteChange @ 0x1C0159A80 (IppNotifyRouteChange.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C0159BF0 (IppNotifyRouteChangeAtPassive.c)
 *     IppNotifySitePrefixChangeAtPassive @ 0x1C0159D90 (IppNotifySitePrefixChangeAtPassive.c)
 *     IpDeregisterNeighborChangeNotification @ 0x1C0161550 (IpDeregisterNeighborChangeNotification.c)
 *     IpDeregisterAddressChangeNotification @ 0x1C0163670 (IpDeregisterAddressChangeNotification.c)
 *     IpDeregisterMulticastForwardingChangeNotification @ 0x1C0174F60 (IpDeregisterMulticastForwardingChangeNotification.c)
 *     IppNotifyMfeChange @ 0x1C0176510 (IppNotifyMfeChange.c)
 *     IppNotifyMfeChangeWorker @ 0x1C0176770 (IppNotifyMfeChangeWorker.c)
 *     IpDeregisterPhysicalInterfaceChangeNotification @ 0x1C017AC80 (IpDeregisterPhysicalInterfaceChangeNotification.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C017B570 (IppPhysicalInterfaceRequestNotification.c)
 *     IppPhysicalInterfaceRequestNotificationWorker @ 0x1C017B6A0 (IppPhysicalInterfaceRequestNotificationWorker.c)
 *     IpDeregisterEchoRequestChangeNotification @ 0x1C017BD00 (IpDeregisterEchoRequestChangeNotification.c)
 *     IppNotifyEchoRequestChange @ 0x1C017C420 (IppNotifyEchoRequestChange.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C017C570 (IppNotifyEchoRequestChangeWorker.c)
 *     Ipv6DeregisterRouterInformationChangeNotification @ 0x1C0193010 (Ipv6DeregisterRouterInformationChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C0193260 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C0194728 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pNotifyRouterInformationChangeWorker @ 0x1C01948C0 (Ipv6pNotifyRouterInformationChangeWorker.c)
 *     Ipv6DeregisterPotentialRouterChangeNotification @ 0x1C0233C90 (Ipv6DeregisterPotentialRouterChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChangeAtPassive @ 0x1C0233D10 (Ipv6NotifyPotentialRouterChangeAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19528), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 19520) + 16LL));
}
