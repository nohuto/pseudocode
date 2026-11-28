/*
 * XREFs of WfpAleModifyFlagsAtomic @ 0x1C0124FC0
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0007268 (WfpAleReauthorizeOutboundConnection.c)
 *     AleInspectTcpDatagram @ 0x1C0008F90 (AleInspectTcpDatagram.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C00417A0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleStreamLayerChanged @ 0x1C00860B0 (WfpAleStreamLayerChanged.c)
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
