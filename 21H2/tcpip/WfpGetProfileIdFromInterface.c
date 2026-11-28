/*
 * XREFs of WfpGetProfileIdFromInterface @ 0x1C0077598
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C0010EC0 (InetInspectReceiveTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00484F0 (IppInspectLocalDatagramsOut.c)
 *     WfpIndicateSendControl @ 0x1C0077194 (WfpIndicateSendControl.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C00809AC (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00A1674 (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00A2034 (WfpInspectReceiveControlShimV6.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01281DC (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpIsLayerOffloadPossible @ 0x1C0128BE0 (WfpIsLayerOffloadPossible.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01382E0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C01384E0 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C003B934 (WfpGetProfileIdFromPacketInbound.c)
 *     IppResolveNeighbor @ 0x1C0047320 (IppResolveNeighbor.c)
 *     WfpQueryForSingleProfile @ 0x1C01C102C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C10DC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpGetProfileIdFromInterface(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 v9; // r8
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v12; // rdx
  PVOID v13; // rcx
  int v14; // ebp
  PVOID Context; // [rsp+58h] [rbp+20h] BYREF

  Context = 0LL;
  v5 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 20LL) == 131 )
  {
    if ( !a4 )
    {
      v9 = a5;
      if ( !a5 )
        return v5;
      return (unsigned int)WfpGetProfileIdFromPacketInbound((unsigned int **)a1, a2, v9);
    }
    OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                           a1,
                                           a3,
                                           0,
                                           a4,
                                           (__int64)&Context,
                                           0LL);
    v13 = Context;
    v14 = OutgoingPhysicalInterfaceForTunnel;
    if ( Context )
    {
      v5 = *((_DWORD *)Context + 14);
      IppDereferenceInterface(Context);
    }
    if ( v14 == -1073741802 || v14 == -1073741267 )
      IppResolveNeighbor(a4, 0LL, 1, 0);
    if ( !v5 && *(_DWORD *)(*(_QWORD *)(a1 + 48) + 24LL) == 14 )
      return (unsigned int)WfpQueryForSingleProfile(v13, v12);
  }
  else
  {
    if ( !a4 )
    {
      v9 = a5;
      if ( a5 )
        return (unsigned int)WfpGetProfileIdFromPacketInbound((unsigned int **)a1, a2, v9);
    }
    return *(unsigned int *)(a1 + 56);
  }
  return v5;
}
