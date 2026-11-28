/*
 * XREFs of AleFindOriginalRedirectRecordInList @ 0x1C012FDF0
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0007800 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeConnect @ 0x1C0059698 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A4A0 (WfpAlepAuthorizeConnect.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C005CBEC (WfpAleAuthorizeConnectComplete.c)
 *     AleProxiedEndpointGetQueryEndpointByType @ 0x1C0130B1C (AleProxiedEndpointGetQueryEndpointByType.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleFindOriginalRedirectRecordInList(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 48) )
    a1 = *(_QWORD *)(a1 + 48);
  return a1;
}
