/*
 * XREFs of WfpAleModifyFlagsAtomic @ 0x1C00113CC
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00113E4 (WfpAleAcquireTokenInformationFromToken.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C00196F0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0049BDC (WfpAleReauthorizeOutboundConnection.c)
 *     AleInspectTcpDatagram @ 0x1C004BAD4 (AleInspectTcpDatagram.c)
 *     WfpAleStreamLayerChanged @ 0x1C008F700 (WfpAleStreamLayerChanged.c)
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
