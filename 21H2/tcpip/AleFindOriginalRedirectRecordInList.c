/*
 * XREFs of AleFindOriginalRedirectRecordInList @ 0x1C012FB98
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C001D254 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C001FB94 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeConnect @ 0x1C00609F8 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061808 (WfpAlepAuthorizeConnect.c)
 *     AleProxiedEndpointGetQueryEndpointByType @ 0x1C013084C (AleProxiedEndpointGetQueryEndpointByType.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleFindOriginalRedirectRecordInList(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 48) )
    a1 = *(_QWORD *)(a1 + 48);
  return a1;
}
