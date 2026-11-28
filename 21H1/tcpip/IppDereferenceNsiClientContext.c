/*
 * XREFs of IppDereferenceNsiClientContext @ 0x1C006DDA4
 * Callers:
 *     IppNotifySitePrefixChange @ 0x1C0021690 (IppNotifySitePrefixChange.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C006CC70 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNotifyNeighborChange @ 0x1C00701F4 (IppNotifyNeighborChange.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0086960 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C0088BC0 (IppNotifyInterfaceChangeAtPassive.c)
 *     IpDeregisterInterfaceChangeNotification @ 0x1C014EE90 (IpDeregisterInterfaceChangeNotification.c)
 *     IpDeregisterRouteChangeNotification @ 0x1C0155D60 (IpDeregisterRouteChangeNotification.c)
 *     IpDeregisterSitePrefixChangeNotification @ 0x1C0155DD0 (IpDeregisterSitePrefixChangeNotification.c)
 *     IppNotifyRouteChange @ 0x1C0159C5C (IppNotifyRouteChange.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C0159DC0 (IppNotifyRouteChangeAtPassive.c)
 *     IppNotifySitePrefixChangeAtPassive @ 0x1C0159F60 (IppNotifySitePrefixChangeAtPassive.c)
 *     IpDeregisterNeighborChangeNotification @ 0x1C01616C0 (IpDeregisterNeighborChangeNotification.c)
 *     IpDeregisterAddressChangeNotification @ 0x1C01637E0 (IpDeregisterAddressChangeNotification.c)
 *     IpDeregisterMulticastForwardingChangeNotification @ 0x1C01750D0 (IpDeregisterMulticastForwardingChangeNotification.c)
 *     IppNotifyMfeChange @ 0x1C0176680 (IppNotifyMfeChange.c)
 *     IppNotifyMfeChangeWorker @ 0x1C01768E0 (IppNotifyMfeChangeWorker.c)
 *     IpDeregisterPhysicalInterfaceChangeNotification @ 0x1C017ACC0 (IpDeregisterPhysicalInterfaceChangeNotification.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C017B5B0 (IppPhysicalInterfaceRequestNotification.c)
 *     IppPhysicalInterfaceRequestNotificationWorker @ 0x1C017B6E0 (IppPhysicalInterfaceRequestNotificationWorker.c)
 *     IpDeregisterEchoRequestChangeNotification @ 0x1C017BD40 (IpDeregisterEchoRequestChangeNotification.c)
 *     IppNotifyEchoRequestChange @ 0x1C017C460 (IppNotifyEchoRequestChange.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C017C5B0 (IppNotifyEchoRequestChangeWorker.c)
 *     Ipv6DeregisterRouterInformationChangeNotification @ 0x1C0192EE0 (Ipv6DeregisterRouterInformationChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C0193130 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C0194520 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pNotifyRouterInformationChangeWorker @ 0x1C01946C0 (Ipv6pNotifyRouterInformationChangeWorker.c)
 *     Ipv6DeregisterPotentialRouterChangeNotification @ 0x1C0232B70 (Ipv6DeregisterPotentialRouterChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChangeAtPassive @ 0x1C0232BF0 (Ipv6NotifyPotentialRouterChangeAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17432), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 17424) + 16LL));
}
