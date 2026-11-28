/*
 * XREFs of IppRouteRundown @ 0x1C0158CD8
 * Callers:
 *     TcpipEtwCallback @ 0x1C00EDDF4 (TcpipEtwCallback.c)
 * Callees:
 *     IppProtocolRouteRundown @ 0x1C0158780 (IppProtocolRouteRundown.c)
 */

volatile signed __int32 *IppRouteRundown()
{
  volatile signed __int32 *result; // rax

  result = (volatile signed __int32 *)(unsigned int)_InterlockedExchangeAdd(&IpModuleStatus, 0);
  if ( (_DWORD)result )
  {
    if ( Ipv4Global[0] )
      result = IppProtocolRouteRundown((__int64)Ipv4Global);
    if ( Ipv6Global[0] )
      return IppProtocolRouteRundown((__int64)Ipv6Global);
  }
  return result;
}
