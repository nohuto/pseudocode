/*
 * XREFs of IPSecTraceFilterFromIndexingInfo @ 0x1C024893C
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C018671C (IPSecResponderNegotiateSa.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C0247984 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C0247EA0 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C024BE24 (IPSecInitiatorNegotiateSa.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C0250DF0 (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     IPSecTraceFilterV4 @ 0x1C024D89C (IPSecTraceFilterV4.c)
 *     IPSecTraceFilterV6 @ 0x1C024DBB0 (IPSecTraceFilterV6.c)
 */

__int64 __fastcall IPSecTraceFilterFromIndexingInfo(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4(a1 + 1);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
