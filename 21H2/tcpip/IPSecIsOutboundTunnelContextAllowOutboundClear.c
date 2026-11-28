/*
 * XREFs of IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C024A3A8
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C004BD00 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C004FB00 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00825A0 (Ipv6pFragmentPacketHelper.c)
 *     IpSecFwPacketsProcessing @ 0x1C017FDB0 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundTunnelContextAllowOutboundClear(_DWORD *a1)
{
  return *a1 & 0x10000;
}
