/*
 * XREFs of IPsecIsSiteToSiteTunnelPolicy @ 0x1C0183390
 * Callers:
 *     IPSecDetermineSecureFilterMatch @ 0x1C023C6C8 (IPSecDetermineSecureFilterMatch.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0242000 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecIsSiteToSiteTunnelPolicy(__int64 a1)
{
  __int64 result; // rax
  int v2; // edx

  result = 0LL;
  if ( a1 )
  {
    v2 = *(_DWORD *)(a1 + 64);
    if ( (v2 == 2 || v2 == 9) && (**(_DWORD **)(a1 + 72) & 0x10000) != 0 )
      return 1LL;
  }
  return result;
}
