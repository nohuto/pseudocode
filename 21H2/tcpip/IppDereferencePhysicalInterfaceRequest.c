/*
 * XREFs of IppDereferencePhysicalInterfaceRequest @ 0x1C017B058
 * Callers:
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C00445D8 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C0083460 (IppCreatePhysicalInterfaceRequest.c)
 *     IpSetAllTunnelPhysicalInterface @ 0x1C017AD40 (IpSetAllTunnelPhysicalInterface.c)
 *     IppCleanupPhysicalInterfaceRequestManager @ 0x1C017AEA0 (IppCleanupPhysicalInterfaceRequestManager.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C017B088 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x1C017B440 (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferencePhysicalInterfaceRequest(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 2, 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag((PVOID)a1, 0x676E7049u);
}
