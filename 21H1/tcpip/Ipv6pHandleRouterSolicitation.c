/*
 * XREFs of Ipv6pHandleRouterSolicitation @ 0x1C0194060
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C006E0C0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002E720 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C002F650 (NetioRetreatNetBuffer.c)
 *     IppFragmentPackets @ 0x1C0035DF0 (IppFragmentPackets.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C004E634 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C006DC40 (IppDereferenceNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C006EFDC (IppUpdateNeighbor.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C00706A0 (IppFindOrCreateNeighborUnderLock.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007D65C (IppTimerUpdateNextExpirationTick.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C008CA4C (IppFindLinkLocalUnicastAddress.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     IppTraceNeighborDiscovery @ 0x1C0162D6C (IppTraceNeighborDiscovery.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0194E88 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 */

char __fastcall Ipv6pHandleRouterSolicitation(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // r13
  IN6_ADDR *v4; // r12
  struct _NET_BUFFER *v7; // rbx
  __int64 v8; // rdi
  unsigned int v9; // r15d
  _LIST_ENTRY *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r9
  unsigned int v14; // r15d
  __int64 v15; // r8
  int NdLinkLayerOptionAddress; // eax
  _LIST_ENTRY *v17; // r14
  _LIST_ENTRY **NeighborUnderLock; // rax
  __int64 v19; // rbx
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  __int64 LinkLocalUnicastAddress; // rbx
  const UCHAR *v24; // [rsp+30h] [rbp-59h] BYREF
  _LIST_ENTRY *v25; // [rsp+38h] [rbp-51h]
  _QWORD *updated; // [rsp+40h] [rbp-49h]
  struct _NET_BUFFER *v27; // [rsp+48h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v29; // [rsp+68h] [rbp-21h] BYREF
  _BYTE v30[32]; // [rsp+80h] [rbp-9h] BYREF

  v3 = a2[26];
  v4 = (IN6_ADDR *)a2[3];
  v7 = *(struct _NET_BUFFER **)(a2[1] + 8LL);
  v8 = *(_QWORD *)(v3 + 8);
  v27 = v7;
  v9 = *(unsigned __int8 *)(*(_QWORD *)(v8 + 48) + 10LL);
  v24 = 0LL;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  *(_QWORD *)&v29.OldIrql = 0LL;
  updated = 0LL;
  v10 = (_LIST_ENTRY *)a2[27];
  *a3 = 28;
  v25 = v10;
  v11 = a2[34];
  LockHandle.LockQueue = 0LL;
  v29.LockQueue = 0LL;
  if ( *(_BYTE *)(v11 + 7) != 0xFF )
  {
    v12 = a2[1];
    *(_DWORD *)(v12 + 140) = -1073741285;
    *a3 = 17;
    return v12;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    v12 = a2[1];
    *(_DWORD *)(v12 + 140) = -1073741285;
    *a3 = 18;
    return v12;
  }
  NetioAdvanceNetBuffer(v7, 8u);
  v13 = v9;
  v14 = 1;
  LOBYTE(v15) = (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 36LL) & 0x210) == 16;
  NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v7, 1LL, v15, v13, &v24, v30);
  if ( NdLinkLayerOptionAddress == -1073741811 )
  {
    *a3 = 21;
  }
  else if ( NdLinkLayerOptionAddress == -1073741285 )
  {
    *a3 = 27;
  }
  NetioRetreatNetBuffer(v27, 8u, 0);
  if ( *a3 != 28 )
  {
LABEL_10:
    v12 = a2[1];
    *(_DWORD *)(v12 + 140) = -1073741285;
    return v12;
  }
  if ( IN6_IS_ADDR_UNSPECIFIED(v4) && (v24 || (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 36LL) & 2) == 0) )
  {
    *a3 = 10;
    goto LABEL_10;
  }
  if ( (byte_1C0206C45 & 2) != 0 )
    IppTraceNeighborDiscovery(v8, (__int128 *)v4, **(__int128 ***)(v3 + 16), 16);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 392), &LockHandle);
  while ( *(_DWORD *)(v8 + 400) )
    ;
  if ( (*(_BYTE *)(v8 + 408) & 2) != 0 )
  {
    if ( IN6_IS_ADDR_UNSPECIFIED(v4) || !v24 )
    {
      v17 = v25;
    }
    else
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 296), &v29);
      while ( *(_DWORD *)(v8 + 304) )
        ;
      v17 = v25;
      NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v8, v25, v4, 1u);
      v19 = (__int64)NeighborUnderLock;
      if ( NeighborUnderLock )
      {
        updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, v24, 0, 0, 0);
        IppDereferenceNeighbor(v19);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v29);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 36LL) & 2) != 0 )
    {
      v20 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v21 = (v20 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v20) >> 1)) >> 8;
      *(_DWORD *)(v8 + 492) = v21 + 1;
      if ( (_DWORD)v21 == -1 )
        *(_DWORD *)(v8 + 492) = 1;
      else
        v14 = v21 + 1;
      IppTimerUpdateNextExpirationTick(v21, v14);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      if ( *(_DWORD *)(v3 + 24) == 1 && (*(_DWORD *)(*(_QWORD *)(v3 + 16) + 8LL) & 0xF0000000) == 0x20000000 )
        LinkLocalUnicastAddress = v3;
      else
        LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v8);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( LinkLocalUnicastAddress )
      {
        Ipv6pSendRouterAdvertisementOnSubInterface(v17, LinkLocalUnicastAddress, v4);
        if ( LinkLocalUnicastAddress != v3 )
          IppDereferenceLocalAddress(LinkLocalUnicastAddress);
      }
    }
    *(_DWORD *)(a2[1] + 140LL) = 0;
    LOBYTE(v12) = (_BYTE)updated;
    if ( updated )
      LOBYTE(v12) = IppFragmentPackets((__int64)Ipv6Global, updated);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v12 = a2[1];
    *(_DWORD *)(v12 + 140) = 0;
  }
  return v12;
}
