/*
 * XREFs of IppRedirectPath @ 0x1C016D120
 * Callers:
 *     Ipv4pHandleRedirect @ 0x1C018C4B4 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C0193F08 (Ipv6pHandleRedirect.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001F0DC (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0030A88 (IppSetNextHopInPathUnderLock.c)
 *     IppGetNextHopFromPath @ 0x1C00319D4 (IppGetNextHopFromPath.c)
 *     IppGetScopeId @ 0x1C0031AEC (IppGetScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C009A524 (INET_IS_ADDR_LOOPBACK.c)
 *     IppRouteToDestinationInternal @ 0x1C00A2F64 (IppRouteToDestinationInternal.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 *     IppFindPath @ 0x1C00A570C (IppFindPath.c)
 *     memcmp @ 0x1C00AA510 (memcmp.c)
 *     IppFindAddressOnInterface @ 0x1C01523F0 (IppFindAddressOnInterface.c)
 *     IppCleanupPathPrimitive @ 0x1C01565AC (IppCleanupPathPrimitive.c)
 *     IppGetNeighborFromPath @ 0x1C0158508 (IppGetNeighborFromPath.c)
 *     IppGetRouteFromPath @ 0x1C01587C4 (IppGetRouteFromPath.c)
 *     IppIsNextHopNeighbor @ 0x1C01589E4 (IppIsNextHopNeighbor.c)
 *     IppSetAllRouteState @ 0x1C015A590 (IppSetAllRouteState.c)
 *     IppFindOrCreateNeighbor @ 0x1C0161D70 (IppFindOrCreateNeighbor.c)
 *     McTemplateK0qqqqbr3br3_EtwWriteTransfer @ 0x1C016DA28 (McTemplateK0qqqqbr3br3_EtwWriteTransfer.c)
 */

_LIST_ENTRY **__fastcall IppRedirectPath(_LIST_ENTRY *a1, _LIST_ENTRY *a2, _DWORD *a3, _DWORD *a4, const IN6_ADDR *a5)
{
  __int64 Blink; // rbx
  __int64 v8; // r15
  __int64 v9; // r13
  _LIST_ENTRY **Neighbor; // rdi
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rsi
  __int64 v15; // rdx
  __int64 Signature; // rcx
  __int64 NeighborFromPath; // rax
  int v18; // edx
  int v19; // r8d
  int v20; // eax
  __int64 *v21; // r13
  _LIST_ENTRY **NextHopFromPath; // rax
  _DWORD *v23; // rcx
  __int64 RouteFromPath; // rax
  int Flink_high; // ebx
  __int64 Flink; // rax
  __int64 v27; // rdx
  bool v28; // zf
  unsigned __int16 v29; // [rsp+58h] [rbp-31h]
  __int64 v30; // [rsp+60h] [rbp-29h] BYREF
  __int64 v31; // [rsp+68h] [rbp-21h]
  __int64 v32; // [rsp+70h] [rbp-19h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+90h] [rbp+7h] BYREF

  Blink = (__int64)a1->Blink;
  v30 = 0LL;
  v8 = 0LL;
  v9 = *(_QWORD *)Blink;
  Neighbor = 0LL;
  v31 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
  v29 = *(_WORD *)(*(_QWORD *)(v31 + 16) + 6LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( INET_IS_ADDR_LOOPBACK(*(_WORD *)(v31 + 28), a5) )
    return 0LL;
  AddressOnInterface = IppFindAddressOnInterface(Blink, (__int64)a5);
  if ( AddressOnInterface )
  {
    IppDereferenceLocalAddress(AddressOnInterface);
    return 0LL;
  }
  ScopeId = IppGetScopeId(Blink, (__int64)a3);
  Path = IppFindPath(*(_QWORD *)Blink, 0LL, a3, ScopeId, (_LIST_ENTRY *)Blink, a2);
  if ( !Path )
    return 0LL;
  RtlAcquireScalableWriteLock(v9 + 768, &LockHandle);
  Signature = Path[6].Signature;
  if ( Signature )
    IppSetAllRouteState(Signature, v15, a5, 5);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NeighborFromPath = IppGetNeighborFromPath((__int64 *)Path);
  v32 = NeighborFromPath;
  if ( !NeighborFromPath )
    goto LABEL_41;
  if ( memcmp((const void *)(NeighborFromPath + 136), a4, v29) )
  {
    if ( (char *)v31 == Ipv4Global )
    {
      if ( dword_1C01FFDA4 == 1 && (byte_1C0207DED & 4) != 0 )
        McTemplateK0qqqqbr3br3_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v18,
          v19,
          *(_DWORD *)(Blink + 8),
          *a3,
          *a4,
          0,
          0LL,
          0LL);
    }
    else if ( dword_1C01FFDA4 == 1 && (byte_1C0207DED & 4) != 0 )
    {
      McTemplateK0qqqqbr3br3_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v18,
        v19,
        *(_DWORD *)(Blink + 8),
        0,
        0,
        16,
        (__int64)a3,
        (__int64)a4);
    }
    goto LABEL_34;
  }
  v20 = IppRouteToDestinationInternal(*(_QWORD *)Blink, (__int64)a5, Blink, (__int64)a2, (__int64)&v30);
  v21 = (__int64 *)v30;
  if ( v20 >= 0 )
  {
    NextHopFromPath = (_LIST_ENTRY **)IppGetNextHopFromPath(v30);
    Neighbor = NextHopFromPath;
    if ( NextHopFromPath )
    {
      if ( !IppIsNextHopNeighbor(NextHopFromPath) )
      {
        if ( *v23 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v23);
        }
        else if ( *v23 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v23);
        }
        Neighbor = 0LL;
        goto LABEL_35;
      }
      RouteFromPath = IppGetRouteFromPath(v21);
      v8 = RouteFromPath;
      if ( !RouteFromPath || *(_QWORD *)(RouteFromPath + 144) )
      {
        IppDereferenceNeighbor((__int64)Neighbor);
        Neighbor = 0LL;
      }
      if ( Neighbor )
        goto LABEL_26;
    }
  }
  if ( *(char **)(*(_QWORD *)Blink + 40LL) == Ipv6Global && !memcmp(a3, a5, v29) )
    Neighbor = IppFindOrCreateNeighbor(Blink, a1, a5, 1u);
  if ( Neighbor )
  {
LABEL_26:
    Flink_high = HIDWORD(Neighbor[1]->Flink[1].Flink);
    _InterlockedIncrement((volatile signed __int32 *)Neighbor + 1);
    Flink = (__int64)Path->Linkage.Flink;
    memset(&v34, 0, sizeof(v34));
    RtlAcquireScalableWriteLock(**(_QWORD **)(Flink + 8) + 768LL, &v34);
    IppSetNextHopInPathUnderLock((__int64 *)Path, (__int64)Neighbor, 0LL, Flink_high);
    KeReleaseInStackQueuedSpinLock(&v34);
LABEL_34:
    v21 = (__int64 *)v30;
  }
LABEL_35:
  IppDereferenceNeighbor(v32);
  if ( v8 )
    IppDereferenceRoute(v8);
  if ( v21 )
  {
    v27 = v30;
    v28 = *(_DWORD *)(v30 + 80) == 0;
    *(_DWORD *)(v30 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v28 )
      goto LABEL_42;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 80), 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive(v30);
  }
LABEL_41:
  v28 = LODWORD(Path[3].Linkage.Blink) == 0;
  HIDWORD(Path[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v28 )
LABEL_42:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Path[3].Linkage.Blink, 0xFFFFFFFF) == 1 )
    IppCleanupPathPrimitive((__int64)Path);
  return Neighbor;
}
