/*
 * XREFs of WfpAleFreeMarshaledFqbnValue @ 0x1C0008840
 * Callers:
 *     IsLayerBypassAllowed @ 0x1C0006FD8 (IsLayerBypassAllowed.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0007800 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A4A0 (WfpAlepAuthorizeConnect.c)
 *     AleInspectConnectRequest @ 0x1C005C354 (AleInspectConnectRequest.c)
 *     AleNotifyEndpointTeardown @ 0x1C005EBA8 (AleNotifyEndpointTeardown.c)
 *     AleNotifyEndpointDeactivate @ 0x1C00616A8 (AleNotifyEndpointDeactivate.c)
 *     AleInspectBindRequest @ 0x1C006523C (AleInspectBindRequest.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0088538 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C0089B40 (WfpAlepAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 */

unsigned __int64 __fastcall WfpAleFreeMarshaledFqbnValue(__int64 a1)
{
  _QWORD *v1; // rbx
  unsigned __int64 result; // rax

  v1 = (_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 8) )
  {
    result = WfpPoolFree((void **)(a1 + 8));
    *v1 = 0LL;
    *(_DWORD *)a1 = 0;
  }
  return result;
}
