/*
 * XREFs of WfpAleMarshalFqbnValue @ 0x1C01329F4
 * Callers:
 *     IsLayerBypassAllowed @ 0x1C0006FD8 (IsLayerBypassAllowed.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0007800 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0008994 (WfpAlepAuthorizeOrClassifyListen.c)
 *     CheckAcceptBypass @ 0x1C0043668 (CheckAcceptBypass.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0045420 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00474F0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0047FD0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0048DF0 (WfpAlepAuthorizeReceive.c)
 *     WfpAleAuthorizeConnect @ 0x1C0059698 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A4A0 (WfpAlepAuthorizeConnect.c)
 *     AleInspectConnectRequest @ 0x1C005C354 (AleInspectConnectRequest.c)
 *     AleNotifyEndpointTeardown @ 0x1C005EBA8 (AleNotifyEndpointTeardown.c)
 *     AleNotifyEndpointDeactivate @ 0x1C00616A8 (AleNotifyEndpointDeactivate.c)
 *     AleInspectBindRequest @ 0x1C006523C (AleInspectBindRequest.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C006612C (WfpAlepAuthorizeOrClassifyPort.c)
 *     FindPermittedPorts @ 0x1C0067D08 (FindPermittedPorts.c)
 *     WfpAlepAuthorizeSend @ 0x1C0069A24 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0088538 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C0089B40 (WfpAlepAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00064F8 (WfpPoolAllocNonPaged.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     memset @ 0x1C009C840 (memset.c)
 */

__int64 __fastcall WfpAleMarshalFqbnValue(__int64 a1, unsigned int *a2)
{
  void **v2; // rsi
  unsigned __int16 v5; // di
  __int64 v6; // rbx

  v2 = (void **)(a2 + 2);
  v5 = *(_WORD *)(a1 + 8) + 2;
  *a2 = v5 + 8;
  v6 = WfpPoolAllocNonPaged((unsigned int)v5 + 8, 0x63716641u, (_QWORD *)a2 + 1);
  if ( !v6 )
  {
    memset(*v2, 0, *a2);
    *(_QWORD *)*v2 = *(_QWORD *)a1;
    memmove((char *)*v2 + 8, *(const void **)(a1 + 16), v5);
  }
  return v6;
}
