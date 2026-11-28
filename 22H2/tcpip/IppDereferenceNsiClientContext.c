/*
 * XREFs of IppDereferenceNsiClientContext @ 0x1C005F4BC
 * Callers:
 *     IppNotifySitePrefixChange @ 0x1C0022CAC (IppNotifySitePrefixChange.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C005E300 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNotifyNeighborChange @ 0x1C0061CA4 (IppNotifyNeighborChange.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C008FFB0 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C0092220 (IppNotifyInterfaceChangeAtPassive.c)
 *     IpDeregisterInterfaceChangeNotification @ 0x1C014D3C0 (IpDeregisterInterfaceChangeNotification.c)
 *     IpDeregisterRouteChangeNotification @ 0x1C0154300 (IpDeregisterRouteChangeNotification.c)
 *     IpDeregisterSitePrefixChangeNotification @ 0x1C0154370 (IpDeregisterSitePrefixChangeNotification.c)
 *     IppNotifyRouteChange @ 0x1C0158210 (IppNotifyRouteChange.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C0158380 (IppNotifyRouteChangeAtPassive.c)
 *     IppNotifySitePrefixChangeAtPassive @ 0x1C0158520 (IppNotifySitePrefixChangeAtPassive.c)
 *     IpDeregisterNeighborChangeNotification @ 0x1C015FCE0 (IpDeregisterNeighborChangeNotification.c)
 *     IpDeregisterAddressChangeNotification @ 0x1C0161E00 (IpDeregisterAddressChangeNotification.c)
 *     IpDeregisterMulticastForwardingChangeNotification @ 0x1C01736F0 (IpDeregisterMulticastForwardingChangeNotification.c)
 *     IppNotifyMfeChange @ 0x1C0174CA0 (IppNotifyMfeChange.c)
 *     IppNotifyMfeChangeWorker @ 0x1C0174F00 (IppNotifyMfeChangeWorker.c)
 *     IpDeregisterPhysicalInterfaceChangeNotification @ 0x1C0179340 (IpDeregisterPhysicalInterfaceChangeNotification.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C0179C30 (IppPhysicalInterfaceRequestNotification.c)
 *     IppPhysicalInterfaceRequestNotificationWorker @ 0x1C0179D60 (IppPhysicalInterfaceRequestNotificationWorker.c)
 *     IpDeregisterEchoRequestChangeNotification @ 0x1C017A3C0 (IpDeregisterEchoRequestChangeNotification.c)
 *     IppNotifyEchoRequestChange @ 0x1C017AAE0 (IppNotifyEchoRequestChange.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C017AC30 (IppNotifyEchoRequestChangeWorker.c)
 *     Ipv6DeregisterRouterInformationChangeNotification @ 0x1C0191590 (Ipv6DeregisterRouterInformationChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C01917E0 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C0192CA8 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pNotifyRouterInformationChangeWorker @ 0x1C0192E40 (Ipv6pNotifyRouterInformationChangeWorker.c)
 *     Ipv6DeregisterPotentialRouterChangeNotification @ 0x1C0232B00 (Ipv6DeregisterPotentialRouterChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChangeAtPassive @ 0x1C0232B80 (Ipv6NotifyPotentialRouterChangeAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19528), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 19520) + 16LL));
}
