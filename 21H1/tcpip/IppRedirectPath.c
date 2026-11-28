/*
 * XREFs of IppRedirectPath @ 0x1C016D190
 * Callers:
 *     Ipv4pHandleRedirect @ 0x1C018C404 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C0193DBC (Ipv6pHandleRedirect.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C006B818 (IppSetNextHopInPathUnderLock.c)
 *     IppGetNextHopFromPath @ 0x1C006C39C (IppGetNextHopFromPath.c)
 *     IppGetScopeId @ 0x1C006C4B4 (IppGetScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C006DC40 (IppDereferenceNeighbor.c)
 *     RtlAcquireScalableWriteLock @ 0x1C007CC40 (RtlAcquireScalableWriteLock.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C008EE04 (INET_IS_ADDR_LOOPBACK.c)
 *     IppRouteToDestinationInternal @ 0x1C0096BF4 (IppRouteToDestinationInternal.c)
 *     IppDereferenceRoute @ 0x1C00974CC (IppDereferenceRoute.c)
 *     IppFindPath @ 0x1C00999AC (IppFindPath.c)
 *     memcmp @ 0x1C009C2F0 (memcmp.c)
 *     IppFindAddressOnInterface @ 0x1C0152648 (IppFindAddressOnInterface.c)
 *     IppGetNeighborFromPath @ 0x1C01586F8 (IppGetNeighborFromPath.c)
 *     IppGetRouteFromPath @ 0x1C01589B4 (IppGetRouteFromPath.c)
 *     IppSetAllRouteState @ 0x1C015A754 (IppSetAllRouteState.c)
 *     IppFindOrCreateNeighbor @ 0x1C0161EE0 (IppFindOrCreateNeighbor.c)
 *     McTemplateK0qqqqbr3br3_EtwWriteTransfer @ 0x1C016DBEC (McTemplateK0qqqqbr3br3_EtwWriteTransfer.c)
 */

__int64 __fastcall IppRedirectPath(_LIST_ENTRY *a1, _LIST_ENTRY *a2, _DWORD *a3, _DWORD *a4, const IN6_ADDR *a5)
{
  __int64 Blink; // rbx
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v10; // r15
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rdi
  __int64 v15; // rdx
  __int64 Signature; // rcx
  __int64 NeighborFromPath; // rax
  int v18; // edx
  int v19; // r8d
  int v20; // eax
  __int64 *v21; // r15
  _LIST_ENTRY **Neighbor; // r14
  __int64 RouteFromPath; // rax
  int Flink_high; // ebx
  __int64 Flink; // rax
  __int64 v26; // rdx
  __int64 *v27; // rbx
  _DWORD *v28; // rcx
  unsigned int v29; // edx
  __int64 v30; // rax
  _DWORD *v31; // rcx
  void *v32; // rcx
  _DWORD *v33; // rcx
  unsigned int v34; // edx
  ULONG_PTR v35; // rax
  _LIST_ENTRY *v36; // rcx
  _LIST_ENTRY *v37; // rcx
  unsigned __int16 v38; // [rsp+58h] [rbp-31h]
  __int64 v39; // [rsp+60h] [rbp-29h] BYREF
  __int64 NextHopFromPath; // [rsp+68h] [rbp-21h]
  __int64 v41; // [rsp+70h] [rbp-19h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+90h] [rbp+7h] BYREF

  Blink = (__int64)a1->Blink;
  v39 = 0LL;
  v7 = 0LL;
  NextHopFromPath = 0LL;
  v8 = *(_QWORD *)Blink;
  v10 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
  v38 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 6LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( INET_IS_ADDR_LOOPBACK(*(_WORD *)(v10 + 28), a5) )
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
  RtlAcquireScalableWriteLock(v8 + 768, &LockHandle);
  Signature = Path[6].Signature;
  if ( Signature )
    IppSetAllRouteState(Signature, v15, a5, 5);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NeighborFromPath = IppGetNeighborFromPath((__int64 *)Path);
  v41 = NeighborFromPath;
  if ( !NeighborFromPath )
    goto LABEL_55;
  if ( memcmp((const void *)(NeighborFromPath + 136), a4, v38) )
  {
    if ( (char *)v10 == Ipv4Global )
    {
      if ( dword_1C01FECA4 == 1 && (byte_1C0206C4D & 4) != 0 )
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
    else if ( dword_1C01FECA4 == 1 && (byte_1C0206C4D & 4) != 0 )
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
    goto LABEL_30;
  }
  v20 = IppRouteToDestinationInternal(*(_QWORD *)Blink, (__int64)a5, Blink, (__int64)a2, (__int64)&v39);
  v21 = (__int64 *)v39;
  if ( v20 < 0 )
  {
    Neighbor = (_LIST_ENTRY **)NextHopFromPath;
  }
  else
  {
    NextHopFromPath = IppGetNextHopFromPath(v39);
    Neighbor = (_LIST_ENTRY **)NextHopFromPath;
    if ( NextHopFromPath )
    {
      RouteFromPath = IppGetRouteFromPath(v21);
      v7 = RouteFromPath;
      if ( !RouteFromPath || *(_QWORD *)(RouteFromPath + 144) )
      {
        IppDereferenceNeighbor((__int64)Neighbor);
        Neighbor = 0LL;
        NextHopFromPath = 0LL;
      }
      if ( Neighbor )
        goto LABEL_22;
    }
  }
  if ( *(char **)(*(_QWORD *)Blink + 40LL) == Ipv6Global && !memcmp(a3, a5, v38) )
  {
    Neighbor = IppFindOrCreateNeighbor(Blink, a1, a5, 1u);
    NextHopFromPath = (__int64)Neighbor;
  }
  if ( Neighbor )
  {
LABEL_22:
    Flink_high = HIDWORD(Neighbor[1]->Flink[1].Flink);
    _InterlockedIncrement((volatile signed __int32 *)Neighbor + 1);
    Flink = (__int64)Path->Linkage.Flink;
    memset(&v43, 0, sizeof(v43));
    RtlAcquireScalableWriteLock(**(_QWORD **)(Flink + 8) + 768LL, &v43);
    IppSetNextHopInPathUnderLock((__int64 *)Path, (__int64)Neighbor, 0LL, Flink_high);
    KeReleaseInStackQueuedSpinLock(&v43);
LABEL_30:
    v21 = (__int64 *)v39;
  }
  IppDereferenceNeighbor(v41);
  if ( v7 )
    IppDereferenceRoute(v7);
  if ( v21 )
  {
    v26 = v39;
    *(_DWORD *)(v39 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v26 + 80) )
      goto LABEL_56;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 80), 0xFFFFFFFF) == 1 )
    {
      v27 = (__int64 *)v39;
      v28 = *(_DWORD **)(v39 + 160);
      if ( v28 )
      {
        v29 = *(_DWORD *)(v39 + 152);
        if ( v29 )
        {
          v30 = *(_QWORD *)(v39 + 160);
          if ( !*(_BYTE *)(v39 + 72) && !v28[29] && v29 > v28[30] )
          {
            --v28[33];
            v30 = v27[20];
          }
          --*(_DWORD *)(v30 + 124);
          v28 = (_DWORD *)v27[20];
        }
        IppDereferenceRoute((__int64)v28);
        v27[20] = 0LL;
      }
      v31 = (_DWORD *)v27[21];
      if ( v31 )
      {
        if ( *v31 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v31);
        }
        else if ( *v31 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v31);
        }
        v27[21] = 0LL;
      }
      if ( *v27 )
        IppDereferenceLocalAddress(*v27);
      v32 = (void *)v27[22];
      if ( v32 )
        ExFreePoolWithTag(v32, 0x676E7049u);
      FsbFree(v27);
    }
  }
LABEL_55:
  HIDWORD(Path[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !LODWORD(Path[3].Linkage.Blink) )
LABEL_56:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Path[3].Linkage.Blink, 0xFFFFFFFF) == 1 )
  {
    v33 = (_DWORD *)Path[6].Signature;
    if ( v33 )
    {
      v34 = (unsigned int)Path[6].Linkage.Blink;
      if ( v34 )
      {
        v35 = Path[6].Signature;
        if ( !LOBYTE(Path[3].Linkage.Flink) && !v33[29] && v34 > v33[30] )
        {
          --v33[33];
          v35 = Path[6].Signature;
        }
        --*(_DWORD *)(v35 + 124);
        v33 = (_DWORD *)Path[6].Signature;
      }
      IppDereferenceRoute((__int64)v33);
      Path[6].Signature = 0LL;
    }
    v36 = Path[7].Linkage.Flink;
    if ( v36 )
    {
      if ( LODWORD(v36->Flink) == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v36);
      }
      else if ( LODWORD(v36->Flink) == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v36);
      }
      Path[7].Linkage.Flink = 0LL;
    }
    if ( Path->Linkage.Flink )
      IppDereferenceLocalAddress((__int64)Path->Linkage.Flink);
    v37 = Path[7].Linkage.Blink;
    if ( v37 )
      ExFreePoolWithTag(v37, 0x676E7049u);
    FsbFree(Path);
  }
  return NextHopFromPath;
}
