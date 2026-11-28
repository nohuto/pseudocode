/*
 * XREFs of IppDereferenceSubInterface @ 0x1C005F674
 * Callers:
 *     IppFreePacket @ 0x1C003A860 (IppFreePacket.c)
 *     IppFlcReceivePacketsCore @ 0x1C003E3A0 (IppFlcReceivePacketsCore.c)
 *     IpGetAllNeighborParameters @ 0x1C005E1E0 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C0060FB0 (IpGetAllSubInterfaceParameters.c)
 *     IppInitializeNeighbor @ 0x1C006199C (IppInitializeNeighbor.c)
 *     IppCleanupNeighbor @ 0x1C0062120 (IppCleanupNeighbor.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C008E660 (IppGetNextSubInterfaceOnInterface.c)
 *     IpFlcAddSubInterface @ 0x1C014DEF0 (IpFlcAddSubInterface.c)
 *     IpFlcDeleteSubInterface @ 0x1C014E410 (IpFlcDeleteSubInterface.c)
 *     IpSetAllSubInterfaceParameters @ 0x1C014EE20 (IpSetAllSubInterfaceParameters.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C014F520 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInterfaceRundown @ 0x1C01515A8 (IppInterfaceRundown.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C01538BC (IppValidateSetAllSubInterfaceParameters.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015D288 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C015DE10 (IppInspectInjectForward.c)
 *     IppInspectInjectReceiveEx @ 0x1C015E570 (IppInspectInjectReceiveEx.c)
 *     IpSetAllNeighborParameters @ 0x1C0160150 (IpSetAllNeighborParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0161050 (IppSetAllNeighborParametersHelper.c)
 *     IppBatchDpcRecvWorker @ 0x1C0169F2C (IppBatchDpcRecvWorker.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C016AF34 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C016F70C (IppInjectIpsPackets.c)
 *     IppIpsL2ForwardPackets @ 0x1C016FE58 (IppIpsL2ForwardPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0173870 (IppCommitSetAllMfeParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018B4B0 (Ipv4SetAllRouteParameters.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0193418 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0194EA0 (Ipv6SetAllRouteParameters.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C0199FDC (Ipv6pHandleAnycastAdvertisementTimeout.c)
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
