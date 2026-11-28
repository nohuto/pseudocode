/*
 * XREFs of WfpAleMarshalFqbnValue @ 0x1C0132830
 * Callers:
 *     IsLayerBypassAllowed @ 0x1C001CA0C (IsLayerBypassAllowed.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C001D254 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C001E5A0 (WfpAlepAuthorizeOrClassifyListen.c)
 *     AleNotifyEndpointDeactivate @ 0x1C00243F8 (AleNotifyEndpointDeactivate.c)
 *     AleNotifyEndpointTeardown @ 0x1C0026034 (AleNotifyEndpointTeardown.c)
 *     AleInspectBindRequest @ 0x1C0029BAC (AleInspectBindRequest.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C002AA9C (WfpAlepAuthorizeOrClassifyPort.c)
 *     FindPermittedPorts @ 0x1C002C678 (FindPermittedPorts.c)
 *     WfpAlepAuthorizeSend @ 0x1C002E058 (WfpAlepAuthorizeSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C00609F8 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061808 (WfpAlepAuthorizeConnect.c)
 *     AleInspectConnectRequest @ 0x1C0064238 (AleInspectConnectRequest.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0069E30 (WfpAlepAuthorizeAccept.c)
 *     CheckAcceptBypass @ 0x1C006C194 (CheckAcceptBypass.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C006C670 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C006FAD0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00716E0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0093A38 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C0095050 (WfpAlepAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001C2E8 (WfpPoolAllocNonPaged.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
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
