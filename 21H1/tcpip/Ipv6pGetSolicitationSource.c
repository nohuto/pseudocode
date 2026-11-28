/*
 * XREFs of Ipv6pGetSolicitationSource @ 0x1C0192DE0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindLinkLocalUnicastAddress @ 0x1C008CA4C (IppFindLinkLocalUnicastAddress.c)
 */

__int64 __fastcall Ipv6pGetSolicitationSource(__int64 a1)
{
  return IppFindLinkLocalUnicastAddress(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL));
}
