/*
 * XREFs of IPSecGetSAFromTrafficHashEntry @ 0x1C023CFF0
 * Callers:
 *     IPSecArbitrateBestMatch @ 0x1C0246824 (IPSecArbitrateBestMatch.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C0246E20 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecSATrafficLookupComparisonCallback @ 0x1C02476C0 (IPSecSATrafficLookupComparisonCallback.c)
 *     IPsecDeleteOutboundSaHashTableVisitor @ 0x1C0247AF0 (IPsecDeleteOutboundSaHashTableVisitor.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C0250BFC (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C0251034 (IPSecSATrafficLookupComparisonCallbackV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSAFromTrafficHashEntry(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
  {
    if ( !a1 )
      return a2 - 16;
    result = a2 - 40;
    if ( (*(_DWORD *)(a1 + 188) & 4) == 0 )
      return a2 - 16;
  }
  return result;
}
