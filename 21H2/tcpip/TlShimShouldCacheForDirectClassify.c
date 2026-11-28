/*
 * XREFs of TlShimShouldCacheForDirectClassify @ 0x1C0123DA8
 * Callers:
 *     ProcessInboundTransportLayerClassify @ 0x1C0121B70 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C012264C (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     <none>
 */

bool __fastcall TlShimShouldCacheForDirectClassify(int a1, int a2, int a3)
{
  return a1 != 1 && a1 != 58 && (unsigned int)(a2 - 3) > 1 && (unsigned int)(a3 - 3) > 1;
}
