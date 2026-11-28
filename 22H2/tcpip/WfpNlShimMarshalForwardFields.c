/*
 * XREFs of WfpNlShimMarshalForwardFields @ 0x1C012CEE8
 * Callers:
 *     NlShimFwLayerDirectClassify @ 0x1C012B390 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C012CD58 (WfpNlShimLogShimPacketDrop.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C023F200 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C023F370 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C023F4E0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C023F640 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     NlShimMarshalFwLayerFields @ 0x1C012B720 (NlShimMarshalFwLayerFields.c)
 */

__int64 __fastcall WfpNlShimMarshalForwardFields(_DWORD *a1, __int64 a2)
{
  return NlShimMarshalFwLayerFields(*a1 != 0 ? 23 : 2, (__int64)a1, a2);
}
