/*
 * XREFs of IppHandleNeighborSolicitation @ 0x1C007E640
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C007E590 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A61EC (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0026194 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C0034A30 (IppUpdateNeighbor.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C003646C (IppUpdateAddressTypeUnderLock.c)
 *     IppFragmentPackets @ 0x1C004A5E0 (IppFragmentPackets.c)
 *     HasPrefix @ 0x1C0055A64 (HasPrefix.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C007F050 (IppFindOrCreateNeighborUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
 *     IppCleanupNeighbor @ 0x1C0089708 (IppCleanupNeighbor.c)
 *     IppInterfaceDadEnabled @ 0x1C008F278 (IppInterfaceDadEnabled.c)
 *     IppCreateLocalAddress @ 0x1C00906FC (IppCreateLocalAddress.c)
 *     IppGetExternalScopeId @ 0x1C009A4A4 (IppGetExternalScopeId.c)
 *     memcmp @ 0x1C00AA510 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C0162BFC (IppTraceNeighborDiscovery.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C01631C0 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppDadFailed @ 0x1C0164854 (IppDadFailed.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01650C8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppNotifyDad @ 0x1C0165E90 (IppNotifyDad.c)
 *     CreateBroadcastAddress @ 0x1C0167820 (CreateBroadcastAddress.c)
 */

__int64 __fastcall IppHandleNeighborSolicitation(__int64 a1, const UCHAR *a2, const IN6_ADDR *a3, _DWORD *a4)
{
  __int64 v4; // rdi
  const IN6_ADDR *v6; // r15
  __int64 v7; // r13
  __int64 (__fastcall *v8)(const IN6_ADDR *); // rax
  BOOLEAN v9; // al
  int v10; // r9d
  __int64 MulticastAddressOnInterfaceUnderLock; // rsi
  int *v12; // rax
  _RTL_AVL_TABLE *v13; // rbx
  _RTL_AVL_TABLE *Parent; // rsi
  __int64 v15; // rax
  char *v16; // rax
  size_t v17; // r12
  TABLE_SEARCH_RESULT v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  _RTL_AVL_TABLE *v21; // rbx
  __int64 v22; // rax
  char *v23; // rax
  size_t v24; // r12
  TABLE_SEARCH_RESULT v25; // eax
  __int64 v26; // rax
  _RTL_AVL_TABLE *v27; // rbx
  __int64 v28; // rax
  char *v29; // rax
  size_t v30; // r12
  TABLE_SEARCH_RESULT v31; // eax
  __int64 v32; // r11
  __int64 v33; // rbx
  unsigned __int8 v34; // r12
  __int64 *v35; // r11
  int v36; // esi
  int v37; // eax
  __int64 LocalAddress; // rax
  int v39; // ebx
  int v40; // r8d
  int v41; // eax
  int v42; // ebx
  int ExternalScopeId; // eax
  const UCHAR *v44; // rbx
  __int64 v45; // rax
  char *v46; // rsi
  __int64 v47; // rbx
  unsigned int v48; // eax
  unsigned int v49; // r12d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // r13
  char v52; // al
  __int64 v53; // rax
  _QWORD *updated; // rax
  int v55; // eax
  char v56; // cl
  unsigned int v57; // r14d
  __int64 NeighborUnderLock; // rax
  __int64 v59; // rbx
  size_t Size; // [rsp+28h] [rbp-E0h]
  int v62; // [rsp+30h] [rbp-D8h]
  int v63; // [rsp+38h] [rbp-D0h]
  const UCHAR *v64; // [rsp+40h] [rbp-C8h]
  __int64 v65; // [rsp+48h] [rbp-C0h]
  int v66; // [rsp+50h] [rbp-B8h]
  const IN6_ADDR *v67; // [rsp+58h] [rbp-B0h]
  int v68; // [rsp+60h] [rbp-A8h]
  int v69; // [rsp+68h] [rbp-A0h]
  unsigned __int16 v70; // [rsp+78h] [rbp-90h]
  unsigned __int16 v71; // [rsp+78h] [rbp-90h]
  unsigned int v72; // [rsp+7Ch] [rbp-8Ch]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+80h] [rbp-88h] BYREF
  TABLE_SEARCH_RESULT v74; // [rsp+84h] [rbp-84h] BYREF
  TABLE_SEARCH_RESULT v75; // [rsp+88h] [rbp-80h] BYREF
  int Buf2; // [rsp+8Ch] [rbp-7Ch] BYREF
  _QWORD *v77; // [rsp+90h] [rbp-78h]
  void *v78; // [rsp+98h] [rbp-70h]
  PVOID NodeOrParent; // [rsp+A0h] [rbp-68h] BYREF
  PVOID v80; // [rsp+A8h] [rbp-60h] BYREF
  PVOID v81; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v82; // [rsp+B8h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE v83; // [rsp+C0h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+F0h] [rbp-18h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+108h] [rbp+0h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v77 = 0LL;
  v6 = a3;
  v7 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v83, 0, sizeof(v83));
  v8 = *(__int64 (__fastcall **)(const IN6_ADDR *))(v7 + 168);
  v82 = v7;
  v72 = v8(a3);
  if ( v72 > 1 )
    return 0LL;
  if ( *(_WORD *)(v7 + 28) == 23 )
  {
    v9 = IN6_IS_ADDR_LOOPBACK(v6);
  }
  else
  {
    if ( v6->u.Byte[0] == 127 )
      return 0LL;
    v9 = 0;
  }
  if ( v9 )
    return 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 392), &LockHandle);
  while ( *(_DWORD *)(v4 + 400) )
    ;
  if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 168LL))(a4) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v4, a4);
  }
  else
  {
    v12 = *(int **)v4;
    v13 = (_RTL_AVL_TABLE *)(v4 + 608);
    Parent = *(_RTL_AVL_TABLE **)(v4 + 608);
    NodeOrParent = 0LL;
    SearchResult = TableEmptyTree;
    v15 = *(_QWORD *)(*((_QWORD *)v12 + 5) + 16LL);
    if ( *(_QWORD *)(v4 + 616) )
    {
      if ( Parent == v13 )
      {
LABEL_19:
        Parent = 0LL;
        v18 = TableInsertAsLeft;
      }
      else
      {
        v17 = *(unsigned __int16 *)(v15 + 6);
        while ( memcmp(&Parent[1].WhichOrderedElement, a4, v17) )
        {
          Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
          if ( Parent == v13 )
            goto LABEL_19;
        }
        v18 = TableFoundNode;
        v13 = Parent;
      }
      NodeOrParent = v13;
      SearchResult = v18;
    }
    else
    {
      v16 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a4 - 28, &NodeOrParent, &SearchResult);
      if ( v16 )
        Parent = (_RTL_AVL_TABLE *)(v16 - 32);
      else
        Parent = 0LL;
    }
    if ( Parent )
      goto LABEL_22;
    v20 = *(_QWORD *)v4;
    v21 = (_RTL_AVL_TABLE *)(v4 + 656);
    Parent = *(_RTL_AVL_TABLE **)(v4 + 656);
    v80 = 0LL;
    v74 = TableEmptyTree;
    v22 = *(_QWORD *)(*(_QWORD *)(v20 + 40) + 16LL);
    if ( *(_QWORD *)(v4 + 664) )
    {
      if ( Parent == v21 )
      {
LABEL_32:
        Parent = 0LL;
        v25 = TableInsertAsLeft;
      }
      else
      {
        v24 = *(unsigned __int16 *)(v22 + 6);
        while ( memcmp(&Parent->OrderedPointer, a4, v24) )
        {
          Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
          if ( Parent == v21 )
            goto LABEL_32;
        }
        v25 = TableFoundNode;
        v21 = Parent;
      }
      v80 = v21;
      v74 = v25;
    }
    else
    {
      v23 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a4, &v80, &v74);
      Parent = v23 ? (_RTL_AVL_TABLE *)(v23 - 32) : 0LL;
    }
    if ( Parent )
      goto LABEL_22;
    v26 = *(_QWORD *)v4;
    v27 = (_RTL_AVL_TABLE *)(v4 + 632);
    Parent = *(_RTL_AVL_TABLE **)(v4 + 632);
    v81 = 0LL;
    v75 = TableEmptyTree;
    v28 = *(_QWORD *)(*(_QWORD *)(v26 + 40) + 16LL);
    if ( *(_QWORD *)(v4 + 640) )
    {
      if ( Parent == v27 )
      {
LABEL_44:
        Parent = 0LL;
        v31 = TableInsertAsLeft;
      }
      else
      {
        v30 = *(unsigned __int16 *)(v28 + 6);
        while ( memcmp(&Parent->OrderedPointer, a4, v30) )
        {
          Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
          if ( Parent == v27 )
            goto LABEL_44;
        }
        v31 = TableFoundNode;
        v27 = Parent;
      }
      v81 = v27;
      v75 = v31;
    }
    else
    {
      v29 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a4, &v81, &v75);
      Parent = v29 ? (_RTL_AVL_TABLE *)(v29 - 32) : 0LL;
    }
    if ( Parent )
    {
LABEL_22:
      v19 = *(_QWORD *)&Parent[-1].DeleteCount;
      MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
      CarAcquireCacheAwareReference(v19, 1LL);
    }
    else
    {
      MulticastAddressOnInterfaceUnderLock = 0LL;
    }
  }
  if ( !MulticastAddressOnInterfaceUnderLock )
  {
    v32 = *(_QWORD *)(v4 + 584);
    v33 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
    v70 = *(_WORD *)(*(_QWORD *)(v33 + 16) + 6LL);
    v34 = 8 * v70;
    if ( v32 == v4 + 584 )
    {
LABEL_54:
      v35 = 0LL;
    }
    else
    {
      while ( !HasPrefix((char *)a4, (char *)(v32 + 24), *(unsigned __int8 *)(v32 + 16)) )
      {
        v32 = *v35;
        if ( v32 == v4 + 584 )
          goto LABEL_54;
      }
    }
    if ( v35 )
    {
      v36 = *(_DWORD *)(v33 + 24);
      if ( v36
        || (v37 = *((unsigned __int8 *)v35 + 16), (_BYTE)v37 == v34)
        || (LOBYTE(v10) = *(_BYTE *)(v4 + 409),
            Buf2 = 0,
            LOBYTE(v10) = (unsigned __int8)v10 >> 7,
            v78 = v35 + 3,
            CreateBroadcastAddress((_DWORD)v35 + 24, v37, v70, v10, (__int64)&Buf2),
            memcmp(a4, &Buf2, v70))
        && memcmp(a4, v78, v70) )
      {
        LOBYTE(v67) = 0;
        LOBYTE(v66) = 0;
        v65 = 0LL;
        LODWORD(v64) = v34;
        v63 = -1;
        v62 = -1;
        LOBYTE(Size) = 17;
        LocalAddress = IppCreateLocalAddress(v33, a4, (unsigned int)(v36 != 0) + 1);
        MulticastAddressOnInterfaceUnderLock = LocalAddress;
        if ( LocalAddress )
        {
          if ( !*(_DWORD *)(v33 + 24) )
            *(_DWORD *)(LocalAddress + 104) = 4;
          goto LABEL_63;
        }
      }
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 296), &v83);
    while ( *(_DWORD *)(v4 + 304) )
      ;
    v45 = *(_QWORD *)v4;
    v46 = *(char **)(v4 + 344);
    v47 = 0LL;
    Context.Signature = 0LL;
    v78 = v46;
    v71 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 40) + 16LL) + 6LL);
    v48 = RtlCompute37Hash((unsigned int)g_37HashSeed, a4, v71);
    v49 = RtlCompute37Hash(v48, v4 + 8, 4LL) | 0x80000000;
    *(_OWORD *)&Context.ChainHead = 0LL;
    memset(&v85, 0, sizeof(v85));
    _InterlockedIncrement((volatile signed __int32 *)v46 + 2);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v46) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v46 + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v46, &v85);
      _InterlockedIncrement((volatile signed __int32 *)v46 + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v85);
    }
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v46 + 16), v49, &Context);
    if ( NextEntryHashTable )
    {
      do
      {
        p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
        if ( NextEntryHashTable[-2].Signature == v4
          && p_Blink[2] == (_LIST_ENTRY *)a1
          && !memcmp(p_Blink + 17, a4, v71)
          && (!v47 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v47 + 64)) )
        {
          v47 = (__int64)p_Blink;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v46 + 16), &Context);
      }
      while ( NextEntryHashTable );
      v46 = (char *)v78;
      v6 = a3;
      if ( v47 )
      {
        if ( *(_DWORD *)(v47 + 4) == 1 )
        {
          v52 = *(_BYTE *)(v47 + 69);
          if ( (v52 & 1) == 0 && (v52 & 8) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v4 + 316));
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v4 + 344) + 56LL));
            if ( *(int *)(v4 + 316) < 0 )
              *(_DWORD *)(v4 + 316) = 0;
            v53 = *(_QWORD *)(v4 + 344);
            if ( *(int *)(v53 + 56) < 0 )
              *(_DWORD *)(v53 + 56) = 0;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)(v47 + 4));
      }
      v7 = v82;
    }
    _InterlockedDecrement((volatile signed __int32 *)v46 + 2);
    if ( !v47 )
    {
LABEL_118:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v83);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v77 )
        IppFragmentPackets(v7, v77);
      return 0LL;
    }
    if ( v72 )
    {
      if ( (char *)v7 != Ipv4Global || !v6 || !a4 || memcmp(v6, a4, *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL)) )
        goto LABEL_110;
      updated = (_QWORD *)IppUpdateNeighbor(v47, a2, 0, 1, 0);
    }
    else
    {
      updated = (_QWORD *)IppUpdateNeighbor(v47, 0LL, 0, 0, 1);
    }
    v77 = updated;
LABEL_110:
    v55 = *(_DWORD *)(v47 + 4);
    if ( v55 == 2 )
    {
      v56 = *(_BYTE *)(v47 + 69);
      v55 = 2;
      if ( (v56 & 1) == 0 && (v56 & 8) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v47 + 8) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v47 + 8) + 344LL) + 56LL));
        v55 = *(_DWORD *)(v47 + 4);
      }
    }
    if ( v55 <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v47 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v47);
    goto LABEL_118;
  }
LABEL_63:
  v39 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24);
  if ( (unsigned int)(v39 - 1) > 1
    || a2
    && !memcmp(a2, (const void *)(*(_QWORD *)(v4 + 48) + 324LL), *(unsigned __int8 *)(*(_QWORD *)(v4 + 48) + 10LL)) )
  {
    goto LABEL_148;
  }
  if ( (char *)v7 == Ipv4Global && *(_DWORD *)v6->u.Byte == *a4 )
  {
    a2 = 0LL;
    v6 = (const IN6_ADDR *)&in4addr_any;
    v72 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v7 + 168))(&in4addr_any);
  }
  if ( (byte_1C0207DE5 & 2) != 0 )
    IppTraceNeighborDiscovery(v4, v6, a4, 12LL);
  if ( v39 != 1 )
    goto LABEL_136;
  if ( v72 )
    goto LABEL_135;
  if ( !(unsigned __int8)IppInterfaceDadEnabled(v4) )
    goto LABEL_135;
  v41 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104);
  if ( v41 != 1 && (v41 != 4 || !*(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136)) )
    goto LABEL_135;
  if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
  {
    v44 = a2;
  }
  else
  {
    v42 = *(unsigned __int8 *)(*(_QWORD *)(v4 + 48) + 10LL);
    ExternalScopeId = IppGetExternalScopeId(v4, v6);
    LODWORD(Size) = v42;
    v44 = a2;
    IppNotifyDad((int)v6, *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL), ExternalScopeId, (int)a2, Size);
  }
  if ( (byte_1C0207DE4 & 1) != 0 )
  {
    LOBYTE(v40) = 0;
    if ( v44 )
      LOBYTE(v40) = *(_BYTE *)(*(_QWORD *)(v4 + 48) + 10LL);
    if ( (char *)v7 == Ipv4Global )
    {
      if ( dword_1C01FFDA4 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v4 + 412) & 2) == 0 )
        goto LABEL_134;
      v69 = **(_DWORD **)v4;
      v68 = 4;
      v67 = 0LL;
      v66 = *(_DWORD *)v6->u.Byte;
      LODWORD(v65) = 0;
      v64 = v44;
      v63 = (unsigned __int8)v40;
    }
    else
    {
      if ( dword_1C01FFDA4 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v4 + 412) & 2) == 0 )
        goto LABEL_134;
      v40 = (unsigned __int8)v40;
      v69 = **(_DWORD **)v4;
      v68 = 6;
      v67 = v6;
      v66 = 0;
      LODWORD(v65) = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
      v64 = v44;
      v63 = (unsigned __int8)v40;
    }
    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_DAD_FAILED,
      v40,
      *(_DWORD *)(v4 + 8),
      *(_QWORD *)(v7 + 8));
  }
LABEL_134:
  IppDadFailed(MulticastAddressOnInterfaceUnderLock, 4LL);
LABEL_135:
  if ( *(int *)(MulticastAddressOnInterfaceUnderLock + 104) < 3 )
  {
LABEL_148:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
    return 0LL;
  }
LABEL_136:
  if ( v72 && a2 )
  {
    v57 = IppUpdateAddressTypeUnderLock(v4, (__int64)v6, v72);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 296), &v83);
    while ( *(_DWORD *)(v4 + 304) )
      ;
    NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v4, a1, v6, v57, Size, v62, v63, v64, v65, v66, v67, v68, v69);
    v59 = NeighborUnderLock;
    if ( NeighborUnderLock )
    {
      v77 = (_QWORD *)IppUpdateNeighbor(NeighborUnderLock, a2, 0, 1, 0);
      IppDereferenceNeighbor(v59);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v83);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v77 )
    IppFragmentPackets(v7, v77);
  if ( (byte_1C0207DE5 & 2) != 0 )
    IppTraceNeighborDiscovery(
      v4,
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      13LL);
  return MulticastAddressOnInterfaceUnderLock;
}
