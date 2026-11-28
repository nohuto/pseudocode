/*
 * XREFs of IppDereferenceSubInterface @ 0x1C006DF5C
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C00362B0 (IppFlcReceivePacketsCore.c)
 *     IppFreePacket @ 0x1C0037980 (IppFreePacket.c)
 *     IpGetAllNeighborParameters @ 0x1C006CB50 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C006F500 (IpGetAllSubInterfaceParameters.c)
 *     IppInitializeNeighbor @ 0x1C006FEEC (IppInitializeNeighbor.c)
 *     IppCleanupNeighbor @ 0x1C0070670 (IppCleanupNeighbor.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C0085010 (IppGetNextSubInterfaceOnInterface.c)
 *     IpFlcAddSubInterface @ 0x1C014F9C0 (IpFlcAddSubInterface.c)
 *     IpFlcDeleteSubInterface @ 0x1C014FEE0 (IpFlcDeleteSubInterface.c)
 *     IpSetAllSubInterfaceParameters @ 0x1C0150900 (IpSetAllSubInterfaceParameters.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0151000 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInterfaceRundown @ 0x1C0153078 (IppInterfaceRundown.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C015536C (IppValidateSetAllSubInterfaceParameters.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015EC6C (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C015F7F0 (IppInspectInjectForward.c)
 *     IppInspectInjectReceiveEx @ 0x1C015FF50 (IppInspectInjectReceiveEx.c)
 *     IpSetAllNeighborParameters @ 0x1C0161B30 (IpSetAllNeighborParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0162A30 (IppSetAllNeighborParametersHelper.c)
 *     IppBatchDpcRecvWorker @ 0x1C016B7FC (IppBatchDpcRecvWorker.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C016C814 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C01710FC (IppInjectIpsPackets.c)
 *     IppIpsL2ForwardPackets @ 0x1C0171848 (IppIpsL2ForwardPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0175250 (IppCommitSetAllMfeParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018CE80 (Ipv4SetAllRouteParameters.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0194DF8 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0196850 (Ipv6SetAllRouteParameters.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C019B97C (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C0001D80 (IppCleanupSubInterfaceWorkerRoutine.c)
 */

__int64 __fastcall IppDereferenceSubInterface(PVOID Context)
{
  unsigned __int32 v1; // ebx

  if ( *((int *)Context + 1) <= 0 )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)Context + 1);
  if ( !v1 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(
        *((PIO_WORKITEM *)Context + 7),
        (PIO_WORKITEM_ROUTINE)IppCleanupSubInterfaceWorkerRoutine,
        DelayedWorkQueue,
        Context);
    else
      IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, Context);
  }
  return v1;
}
