/*
 * XREFs of Ipv4pGetSolicitationSource @ 0x1C01896E0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C002A5B8 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall Ipv4pGetSolicitationSource(__int64 a1)
{
  return IppFindBestSourceAddressOnInterfaceUnderLock(
           *(_QWORD **)(*(_QWORD *)(a1 + 16) + 8LL),
           (IN6_ADDR *)(a1 + 136),
           0LL);
}
