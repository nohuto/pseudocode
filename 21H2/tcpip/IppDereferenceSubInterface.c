/*
 * XREFs of IppDereferenceSubInterface @ 0x1C0033614
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C0032180 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C0034F50 (IpGetAllSubInterfaceParameters.c)
 *     IppFreePacket @ 0x1C004B670 (IppFreePacket.c)
 *     IppFlcReceivePacketsCore @ 0x1C004F1B0 (IppFlcReceivePacketsCore.c)
 *     IppInitializeNeighbor @ 0x1C007F278 (IppInitializeNeighbor.c)
 *     IppCleanupNeighbor @ 0x1C0089708 (IppCleanupNeighbor.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C0090510 (IppGetNextSubInterfaceOnInterface.c)
 *     IpFlcAddSubInterface @ 0x1C014F760 (IpFlcAddSubInterface.c)
 *     IpFlcDeleteSubInterface @ 0x1C014FC80 (IpFlcDeleteSubInterface.c)
 *     IpSetAllSubInterfaceParameters @ 0x1C0150690 (IpSetAllSubInterfaceParameters.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0150D90 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInterfaceRundown @ 0x1C0152E18 (IppInterfaceRundown.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C015512C (IppValidateSetAllSubInterfaceParameters.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015EAF8 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C015F680 (IppInspectInjectForward.c)
 *     IppInspectInjectReceiveEx @ 0x1C015FDE0 (IppInspectInjectReceiveEx.c)
 *     IpSetAllNeighborParameters @ 0x1C01619C0 (IpSetAllNeighborParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C01628C0 (IppSetAllNeighborParametersHelper.c)
 *     IppBatchDpcRecvWorker @ 0x1C016B79C (IppBatchDpcRecvWorker.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C016C7A4 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C0170F7C (IppInjectIpsPackets.c)
 *     IppIpsL2ForwardPackets @ 0x1C01716C8 (IppIpsL2ForwardPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C01750E0 (IppCommitSetAllMfeParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018CF30 (Ipv4SetAllRouteParameters.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0194E98 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0196920 (Ipv6SetAllRouteParameters.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C019BA7C (Ipv6pHandleAnycastAdvertisementTimeout.c)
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
      IppCleanupSubInterfaceWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, Context);
  }
  return v1;
}
