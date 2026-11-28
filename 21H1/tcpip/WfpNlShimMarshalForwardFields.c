/*
 * XREFs of WfpNlShimMarshalForwardFields @ 0x1C012E9A8
 * Callers:
 *     NlShimFwLayerDirectClassify @ 0x1C012CE50 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C012E818 (WfpNlShimLogShimPacketDrop.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C023F1F0 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C023F360 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C023F4D0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C023F630 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     NlShimMarshalFwLayerFields @ 0x1C012D1E0 (NlShimMarshalFwLayerFields.c)
 */

__int64 __fastcall WfpNlShimMarshalForwardFields(_DWORD *a1, __int64 a2)
{
  return NlShimMarshalFwLayerFields(*a1 != 0 ? 23 : 2, (__int64)a1, a2);
}
