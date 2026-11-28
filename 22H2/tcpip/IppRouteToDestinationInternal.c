/*
 * XREFs of IppRouteToDestinationInternal @ 0x1C00A0F04
 * Callers:
 *     Ipv4pHandleEchoRequest @ 0x1C00A0C88 (Ipv4pHandleEchoRequest.c)
 *     IppRedirectPath @ 0x1C016B8B0 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016BE48 (IppSendRedirect.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01892EC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C0189824 (Ipv4pHandleTimestampRequest.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018E850 (Ipv4pReceiveRoutingHeader.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019AAEC (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppGetScopeId @ 0x1C005DB4C (IppGetScopeId.c)
 *     IppRouteToDestination @ 0x1C00A0F68 (IppRouteToDestination.c)
 */

__int64 __fastcall IppRouteToDestinationInternal(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // edi
  int v8; // esi
  int ScopeId; // eax

  v7 = a3;
  v8 = a2;
  ScopeId = IppGetScopeId(a3, a2);
  return IppRouteToDestination(a1, v8, ScopeId, v7, a4, a5);
}
