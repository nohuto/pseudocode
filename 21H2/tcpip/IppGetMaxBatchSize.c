/*
 * XREFs of IppGetMaxBatchSize @ 0x1C016BD20
 * Callers:
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023C06C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C0249134 (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     <none>
 */

__int64 IppGetMaxBatchSize()
{
  return (unsigned int)IppMaxBatchSize;
}
