/*
 * XREFs of IppValidatePrefix @ 0x1C01682D8
 * Callers:
 *     IpSetAllProxyNeighborParameters @ 0x1C0173CA0 (IpSetAllProxyNeighborParameters.c)
 *     Ipv4pValidateRouteKey @ 0x1C018D610 (Ipv4pValidateRouteKey.c)
 *     Ipv6pValidateRouteKey @ 0x1C0196E94 (Ipv6pValidateRouteKey.c)
 * Callees:
 *     <none>
 */

char __fastcall IppValidatePrefix(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // r10
  __int64 v4; // r9

  v3 = a2 >> 3;
  v4 = 0LL;
  if ( !a3 )
    return 1;
  while ( (unsigned int)v4 < (unsigned int)v3
       || ((_DWORD)v4 == (_DWORD)v3 && (a2 & 7) != 0
         ? *(_BYTE *)(v3 + a1) == (unsigned __int8)(*(_BYTE *)(v3 + a1) & (-1 << (8 - (a2 & 7))))
         : *(_BYTE *)(v4 + a1) == 0) )
  {
    v4 = (unsigned int)(v4 + 1);
    if ( (unsigned int)v4 >= a3 )
      return 1;
  }
  return 0;
}
