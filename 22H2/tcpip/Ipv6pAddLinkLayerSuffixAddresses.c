/*
 * XREFs of Ipv6pAddLinkLayerSuffixAddresses @ 0x1C0196620
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00A6964 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     IN6_IS_ADDR_ANYCAST @ 0x1C0161D8C (IN6_IS_ADDR_ANYCAST.c)
 *     IppFindOrCreateLocalAddress @ 0x1C01638C4 (IppFindOrCreateLocalAddress.c)
 *     WPP_SF_D_IPV6_ @ 0x1C0197988 (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall Ipv6pAddLinkLayerSuffixAddresses(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  int v6; // esi
  int v7; // r8d
  __int64 v8; // rcx
  __int64 v9; // [rsp+70h] [rbp-28h] BYREF
  IN6_ADDR a; // [rsp+78h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v9 = 0LL;
  a = 0LL;
  if ( *(_DWORD *)(v2 + 20) == 24 )
    return 0LL;
  result = Ipv6pGenerateLinkLayerSuffixAddress(a1, &in6addr_linklocalprefix, 0x40u, a2, &a);
  if ( (int)result < 0 )
    return result;
  if ( IN6_IS_ADDR_ANYCAST(&a) )
    return 0LL;
  v6 = IppFindOrCreateLocalAddress(*(_QWORD *)(*(_QWORD *)a1 + 40LL), &a, 1, a1, 36, -1, -1, 64, 1, 0LL, 0, 0LL, &v9);
  if ( v6 >= 0 )
  {
    v8 = v9;
    *(_DWORD *)(v9 + 140) = a2;
    *(IN6_ADDR *)(a1 + 556) = a;
    IppDereferenceLocalAddress(v8);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_D_IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11, v7, *(_DWORD *)(a1 + 8), (__int64)&a);
  }
  return (unsigned int)v6;
}
