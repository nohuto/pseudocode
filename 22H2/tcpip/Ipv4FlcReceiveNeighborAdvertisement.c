/*
 * XREFs of Ipv4FlcReceiveNeighborAdvertisement @ 0x1C005F740
 * Callers:
 *     <none>
 * Callees:
 *     IppHandleNeighborAdvertisement @ 0x1C00603E8 (IppHandleNeighborAdvertisement.c)
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x1C016EDB8 (IppIndicateArpPacketsToIpsServiceChain.c)
 */

void __fastcall Ipv4FlcReceiveNeighborAdvertisement(__int64 a1, __int64 a2, _BYTE *a3, char a4, _QWORD *a5)
{
  __int64 v7; // r14
  __int64 v10; // rcx
  char v11; // [rsp+28h] [rbp-30h]
  unsigned int v12; // [rsp+60h] [rbp+8h]

  v12 = 0;
  v7 = *(_QWORD *)(a1 + 8);
  if ( (*a3 & 0xF0) != 0xE0 )
  {
    v10 = *(_QWORD *)(v7 + 96);
    if ( !v10
      || *(_BYTE *)(v10 + 40)
      || !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v10 + 16), 1u)
      || (v11 = a4,
          IppIndicateArpPacketsToIpsServiceChain(a1, 0LL, a2, a3, 0LL, v11, a5),
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v7 + 96) + 16LL), 1u),
          *a5) )
    {
      LOBYTE(v12) = ((a4 & 1) << 6) | 0x20;
      IppHandleNeighborAdvertisement(a1, a2, a3, v12);
    }
  }
}
