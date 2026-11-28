/*
 * XREFs of IPSecAreBlobsEqual @ 0x1C0182A58
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01830A0 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0241E0C (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C024706C (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecAreBlobsEqual(const void **a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a1 )
  {
    if ( a2 && *(_DWORD *)a1 == *(_DWORD *)a2 )
      return *(unsigned int *)a1 == RtlCompareMemory(a1[1], *(const void **)(a2 + 8), *(unsigned int *)a1);
  }
  else
  {
    return a2 == 0;
  }
  return v2;
}
