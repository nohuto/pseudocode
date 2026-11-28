/*
 * XREFs of IppDereferencePhysicalInterfaceRequest @ 0x1C017B098
 * Callers:
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C0031878 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C007A5B4 (IppCreatePhysicalInterfaceRequest.c)
 *     IpSetAllTunnelPhysicalInterface @ 0x1C017AD80 (IpSetAllTunnelPhysicalInterface.c)
 *     IppCleanupPhysicalInterfaceRequestManager @ 0x1C017AEE0 (IppCleanupPhysicalInterfaceRequestManager.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C017B0C8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x1C017B480 (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferencePhysicalInterfaceRequest(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 2, 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag((PVOID)a1, 0x676E7049u);
}
