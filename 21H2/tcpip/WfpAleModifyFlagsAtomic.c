/*
 * XREFs of WfpAleModifyFlagsAtomic @ 0x1C006591C
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C001CCBC (WfpAleReauthorizeOutboundConnection.c)
 *     AleInspectTcpDatagram @ 0x1C001EBB4 (AleInspectTcpDatagram.c)
 *     WfpAlepAuthorizeSend @ 0x1C002E058 (WfpAlepAuthorizeSend.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0065934 (WfpAleAcquireTokenInformationFromToken.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C006DC40 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleStreamLayerChanged @ 0x1C00915B0 (WfpAleStreamLayerChanged.c)
 *     WfpAleHandleSendCompletion @ 0x1C0137304 (WfpAleHandleSendCompletion.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAleModifyFlagsAtomic(volatile signed __int32 *a1, unsigned int a2, char a3)
{
  if ( a3 )
    _InterlockedOr(a1, a2);
  else
    _InterlockedAnd(a1, ~a2);
}
