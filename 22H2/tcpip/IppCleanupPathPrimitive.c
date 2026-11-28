/*
 * XREFs of IppCleanupPathPrimitive @ 0x1C0154D3C
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C003E3A0 (IppFlcReceivePacketsCore.c)
 *     IppSendError @ 0x1C005D0B8 (IppSendError.c)
 *     IppRedirectPath @ 0x1C016B8B0 (IppRedirectPath.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018E850 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0195258 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C00A17DC (IppDereferenceRoute.c)
 */

__int64 __fastcall IppCleanupPathPrimitive(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned int v3; // edx
  _DWORD *v4; // rax
  _DWORD *v5; // rcx
  void *v6; // rcx

  v2 = *(_DWORD **)(a1 + 160);
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 152);
    if ( v3 )
    {
      v4 = v2;
      if ( !*(_BYTE *)(a1 + 72) && !v2[29] && v3 > v2[30] )
      {
        --v2[33];
        v4 = *(_DWORD **)(a1 + 160);
      }
      --v4[31];
      v2 = *(_DWORD **)(a1 + 160);
    }
    IppDereferenceRoute((__int64)v2);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  v5 = *(_DWORD **)(a1 + 168);
  if ( v5 )
  {
    if ( *v5 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v5);
    }
    else if ( *v5 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v5);
    }
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  if ( *(_QWORD *)a1 )
    IppDereferenceLocalAddress(*(_QWORD *)a1);
  v6 = *(void **)(a1 + 176);
  if ( v6 )
    ExFreePoolWithTag(v6, 0x676E7049u);
  return FsbFree(a1);
}
