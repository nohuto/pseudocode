/*
 * XREFs of IPSecIsOutboundContextFwdPath @ 0x1C02492A0
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C017E34C (IPSecInitiateTunnelKeying.c)
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple @ 0x1C017F124 (IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextFwdPath(_DWORD *a1)
{
  return *a1 & 0x80000;
}
