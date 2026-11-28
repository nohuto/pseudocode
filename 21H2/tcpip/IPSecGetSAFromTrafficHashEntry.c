/*
 * XREFs of IPSecGetSAFromTrafficHashEntry @ 0x1C023E00C
 * Callers:
 *     IPSecArbitrateBestMatch @ 0x1C02478A4 (IPSecArbitrateBestMatch.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C0247EA0 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecSATrafficLookupComparisonCallback @ 0x1C0248760 (IPSecSATrafficLookupComparisonCallback.c)
 *     IPsecDeleteOutboundSaHashTableVisitor @ 0x1C0248B90 (IPsecDeleteOutboundSaHashTableVisitor.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C0251CCC (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C0252104 (IPSecSATrafficLookupComparisonCallbackV6.c)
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
