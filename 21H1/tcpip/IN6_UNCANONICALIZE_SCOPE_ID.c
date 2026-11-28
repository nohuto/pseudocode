/*
 * XREFs of IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0007210
 * Callers:
 *     INETADDR_SETSOCKADDR @ 0x1C00071AC (INETADDR_SETSOCKADDR.c)
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x1C0009948 (INET_UNCANONICALIZE_SCOPE_ID.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0009F58 (TcpCreateTimeWaitTcb.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C0096DD4 (IppCreateSortedAddressPairsEx.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01971F4 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     Ipv6UnicastAddressScope @ 0x1C006178C (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C006182C (IN6_IS_ADDR_LOOPBACK.c)
 */

__int64 __fastcall IN6_UNCANONICALIZE_SCOPE_ID(const IN6_ADDR *a1, __int64 a2, __int64 a3)
{
  const IN6_ADDR *v3; // r9
  BOOLEAN v4; // al
  int v5; // r8d
  int *v6; // r10
  unsigned int v7; // ecx
  __int64 result; // rax

  v3 = a1;
  if ( a1->u.Byte[0] != 0xFF )
    Ipv6UnicastAddressScope(a1, a2, a3, a1);
  v4 = IN6_IS_ADDR_LOOPBACK(v3);
  v7 = 0;
  if ( v4 || v5 == 14 )
    *v6 = 0;
  else
    v7 = *v6;
  result = v7 >> 28;
  if ( (_DWORD)result == v5 )
    *v6 = v7 & 0xFFFFFFF;
  return result;
}
