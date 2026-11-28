/*
 * XREFs of IppHandleNeighborAdvertisement @ 0x1C00603E8
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1C005F740 (Ipv4FlcReceiveNeighborAdvertisement.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C005F7D0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C00397D0 (IppFragmentPackets.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C0060A90 (IppUpdateNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00618C8 (IppCreateAndInitializeNeighbor.c)
 *     IppCleanupNeighbor @ 0x1C0062120 (IppCleanupNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084BC8 (CarAcquireCacheAwareReference.c)
 *     IppInterfaceDadEnabled @ 0x1C008D3C8 (IppInterfaceDadEnabled.c)
 *     IppIsCachedNeighbor @ 0x1C008D7FC (IppIsCachedNeighbor.c)
 *     IppGetExternalScopeId @ 0x1C00985F4 (IppGetExternalScopeId.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memcmp @ 0x1C00A6C60 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C015A8E8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppInvalidateRouter @ 0x1C0160B2C (IppInvalidateRouter.c)
 *     IppNotifyNeighborResolution @ 0x1C0160D04 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborDiscovery @ 0x1C016138C (IppTraceNeighborDiscovery.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0161950 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppDadFailed @ 0x1C0162FE4 (IppDadFailed.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C0163858 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppNotifyDad @ 0x1C0164620 (IppNotifyDad.c)
 */

void __fastcall IppHandleNeighborAdvertisement(_LIST_ENTRY *a1, void *a2, _WORD *a3, int a4)
{
  _LIST_ENTRY *Blink; // r14
  char v5; // bl
  _LIST_ENTRY *Flink; // rax
  __int64 v9; // rdi
  _LIST_ENTRY *v10; // rax
  _RTL_AVL_TABLE *v11; // rdi
  _RTL_AVL_TABLE *Parent; // rsi
  size_t Flink_high; // r12
  TABLE_SEARCH_RESULT v14; // eax
  _LIST_ENTRY *v15; // rax
  _RTL_AVL_TABLE *v16; // rdi
  _LIST_ENTRY *v17; // rax
  TABLE_SEARCH_RESULT v18; // eax
  _LIST_ENTRY *v19; // rax
  _RTL_AVL_TABLE *p_Blink; // rdi
  _LIST_ENTRY *v21; // rax
  TABLE_SEARCH_RESULT v22; // eax
  __int64 MulticastAddressOnInterfaceUnderLock; // rsi
  _LIST_ENTRY *v24; // rax
  _LIST_ENTRY *v25; // r13
  __int64 v26; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v27; // r12
  unsigned int v28; // eax
  unsigned int v29; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  _LIST_ENTRY *v33; // rax
  _LIST_ENTRY *v34; // rdi
  unsigned int v35; // eax
  unsigned int v36; // r13d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v37; // rax
  _QWORD *updated; // r12
  bool v39; // r15
  __int64 v40; // rbx
  int v41; // eax
  _LIST_ENTRY *v42; // rax
  _BYTE *v43; // r15
  char v44; // al
  _LIST_ENTRY *v45; // r13
  _LIST_ENTRY **v46; // rdi
  int v47; // ecx
  size_t v48; // r12
  char v49; // al
  _LIST_ENTRY *v50; // rax
  char *v51; // rax
  __int64 v52; // rcx
  char *v53; // rax
  char *v54; // rax
  size_t v55; // r12
  int v56; // edi
  int ExternalScopeId; // eax
  __int64 v58; // r12
  unsigned __int8 v59; // r9
  int v60; // r8d
  _LIST_ENTRY **v61; // r13
  _LIST_ENTRY *v62; // rax
  unsigned int v63; // edi
  __int64 v64; // rcx
  size_t Size; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v66; // [rsp+71h] [rbp-8Fh]
  unsigned __int16 v67; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v68; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v69; // [rsp+78h] [rbp-88h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+7Ch] [rbp-84h] BYREF
  TABLE_SEARCH_RESULT v71; // [rsp+80h] [rbp-80h] BYREF
  TABLE_SEARCH_RESULT v72; // [rsp+84h] [rbp-7Ch] BYREF
  int v73; // [rsp+88h] [rbp-78h]
  _QWORD *v74; // [rsp+90h] [rbp-70h]
  __int64 v75; // [rsp+98h] [rbp-68h]
  _LIST_ENTRY *v76; // [rsp+A0h] [rbp-60h]
  PVOID NodeOrParent; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v78; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v79; // [rsp+B8h] [rbp-48h] BYREF
  _LIST_ENTRY *v80; // [rsp+C0h] [rbp-40h]
  void *Buf2; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v82; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v84; // [rsp+100h] [rbp+0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v85; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v89[4]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v90[32]; // [rsp+198h] [rbp+98h] BYREF

  Blink = a1->Blink;
  v80 = a1;
  v5 = a4;
  Buf2 = a2;
  v73 = a4;
  Flink = Blink->Flink;
  v74 = 0LL;
  v9 = (__int64)Flink[2].Blink;
  v75 = v9;
  v69 = *(_WORD *)(*(_QWORD *)(v9 + 16) + 6LL);
  v66 = BYTE2(Blink[3].Flink->Blink);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v86, 0, sizeof(v86));
  if ( (*(unsigned int (__fastcall **)(_WORD *))(v9 + 168))(a3) - 1 > 1 )
    return;
  if ( *(_WORD *)(v9 + 28) == 23 )
  {
    if ( !*a3 && !a3[1] && !a3[2] && !a3[3] && !a3[4] && !a3[5] && !a3[6] && a3[7] == 256 )
      return;
  }
  else if ( *(_BYTE *)a3 == 127 )
  {
    return;
  }
  if ( (byte_1C0206DA5 & 2) != 0 )
    IppTraceNeighborDiscovery(Blink, a3, a3, 14LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&Blink[24].Blink, &LockHandle);
  while ( LODWORD(Blink[25].Flink) )
    ;
  if ( ((unsigned int (__fastcall *)(_WORD *))Blink->Flink[2].Blink[10].Blink)(a3) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(Blink, a3);
  }
  else
  {
    v10 = Blink->Flink;
    v11 = (_RTL_AVL_TABLE *)&Blink[38];
    Parent = (_RTL_AVL_TABLE *)Blink[38].Flink;
    NodeOrParent = 0LL;
    SearchResult = TableEmptyTree;
    if ( Blink[38].Blink )
    {
      if ( Parent == v11 )
      {
LABEL_14:
        Parent = 0LL;
        v14 = TableInsertAsLeft;
      }
      else
      {
        Flink_high = HIWORD(v10[2].Blink[1].Flink->Flink);
        while ( memcmp(&Parent[1].WhichOrderedElement, a3, Flink_high) )
        {
          Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
          if ( Parent == v11 )
            goto LABEL_14;
        }
        v14 = TableFoundNode;
        v11 = Parent;
      }
      NodeOrParent = v11;
      SearchResult = v14;
    }
    else
    {
      v51 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a3 - 56, &NodeOrParent, &SearchResult);
      if ( v51 )
        Parent = (_RTL_AVL_TABLE *)(v51 - 32);
      else
        Parent = 0LL;
    }
    if ( Parent )
      goto LABEL_104;
    v15 = Blink->Flink;
    v16 = (_RTL_AVL_TABLE *)&Blink[41];
    Parent = (_RTL_AVL_TABLE *)Blink[41].Flink;
    v78 = 0LL;
    v71 = TableEmptyTree;
    v17 = v15[2].Blink[1].Flink;
    if ( Blink[41].Blink )
    {
      if ( Parent == v16 )
      {
LABEL_19:
        Parent = 0LL;
        v18 = TableInsertAsLeft;
      }
      else
      {
        v48 = HIWORD(v17->Flink);
        while ( memcmp(&Parent->OrderedPointer, a3, v48) )
        {
          Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
          if ( Parent == v16 )
            goto LABEL_19;
        }
        v18 = TableFoundNode;
        v16 = Parent;
      }
      v78 = v16;
      v71 = v18;
    }
    else
    {
      v53 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a3, &v78, &v71);
      Parent = v53 ? (_RTL_AVL_TABLE *)(v53 - 32) : 0LL;
    }
    if ( Parent )
      goto LABEL_104;
    v19 = Blink->Flink;
    p_Blink = (_RTL_AVL_TABLE *)&Blink[39].Blink;
    Parent = (_RTL_AVL_TABLE *)Blink[39].Blink;
    v79 = 0LL;
    v72 = TableEmptyTree;
    v21 = v19[2].Blink[1].Flink;
    if ( Blink[40].Flink )
    {
      if ( Parent == p_Blink )
      {
LABEL_24:
        Parent = 0LL;
        v22 = TableInsertAsLeft;
      }
      else
      {
        v55 = HIWORD(v21->Flink);
        while ( memcmp(&Parent->OrderedPointer, a3, v55) )
        {
          Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
          if ( Parent == p_Blink )
            goto LABEL_24;
        }
        v22 = TableFoundNode;
        p_Blink = Parent;
      }
      v79 = p_Blink;
      v72 = v22;
    }
    else
    {
      v54 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a3, &v79, &v72);
      Parent = v54 ? (_RTL_AVL_TABLE *)(v54 - 32) : 0LL;
    }
    if ( Parent )
    {
LABEL_104:
      v52 = *(_QWORD *)&Parent[-1].DeleteCount;
      MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
      CarAcquireCacheAwareReference(v52, 1LL);
    }
    else
    {
      MulticastAddressOnInterfaceUnderLock = 0LL;
    }
  }
  if ( MulticastAddressOnInterfaceUnderLock )
  {
    if ( !(unsigned __int8)IppInterfaceDadEnabled(Blink)
      || *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) != 1
      || a2 && !memcmp((char *)&Blink[3].Flink[20].Flink + 4, a2, v66)
      || ((v5 & 0x20) == 0 || !*(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136))
      && *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104) != 1 )
    {
      goto LABEL_141;
    }
    if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
    {
      v58 = v75;
    }
    else
    {
      v56 = BYTE2(Blink[3].Flink->Blink);
      ExternalScopeId = IppGetExternalScopeId(Blink, a3);
      v58 = v75;
      LODWORD(Size) = v56;
      IppNotifyDad((int)a3, *(unsigned __int16 *)(*(_QWORD *)(v75 + 16) + 6LL), ExternalScopeId, (int)a2, Size);
    }
    if ( (byte_1C0206DA4 & 1) != 0 )
    {
      v59 = 0;
      if ( a2 )
        v59 = BYTE2(Blink[3].Flink->Blink);
      if ( (char *)v58 == Ipv4Global )
      {
        if ( dword_1C01FED64 != 1 || TcpipTraceFiltersExist && (BYTE4(Blink[25].Blink) & 2) == 0 )
          goto LABEL_140;
        v60 = v59;
      }
      else
      {
        if ( dword_1C01FED64 != 1 || TcpipTraceFiltersExist && (BYTE4(Blink[25].Blink) & 2) == 0 )
          goto LABEL_140;
        v60 = *(unsigned __int16 *)(*(_QWORD *)(v58 + 16) + 6LL);
      }
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&IP_DAD_FAILED,
        v60,
        Blink->Blink,
        *(_QWORD *)(v58 + 8));
    }
LABEL_140:
    IppDadFailed(MulticastAddressOnInterfaceUnderLock, 5LL);
LABEL_141:
    IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&Blink[18].Blink, &v86);
  while ( LODWORD(Blink[19].Flink) )
    ;
  v24 = Blink->Flink;
  v25 = Blink[21].Blink;
  v26 = 0LL;
  Context.Signature = 0LL;
  v76 = v25;
  v27 = (_RTL_DYNAMIC_HASH_TABLE *)&v25[1];
  v67 = HIWORD(v24[2].Blink[1].Flink->Flink);
  v28 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v67);
  v29 = RtlCompute37Hash(v28, &Blink->Blink, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  memset(&v82, 0, sizeof(v82));
  _InterlockedIncrement((volatile signed __int32 *)&v25->Blink);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v25) )
  {
    _InterlockedDecrement((volatile signed __int32 *)&v25->Blink);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v25, &v82);
    _InterlockedIncrement((volatile signed __int32 *)&v25->Blink);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v25[1], v29, &Context);
  if ( NextEntryHashTable )
  {
    v45 = v80;
    do
    {
      v46 = &NextEntryHashTable[-2].Linkage.Blink;
      if ( (_LIST_ENTRY *)NextEntryHashTable[-2].Signature == Blink
        && v46[2] == v45
        && !memcmp(v46 + 17, a3, v67)
        && (!v26 || *((_DWORD *)v46 + 16) > *(_DWORD *)(v26 + 64)) )
      {
        v26 = (__int64)v46;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(v27, &Context);
    }
    while ( NextEntryHashTable );
    v5 = v73;
    v25 = v76;
    if ( v26 )
    {
      if ( *(_DWORD *)(v26 + 4) == 1 )
      {
        v49 = *(_BYTE *)(v26 + 69);
        if ( (v49 & 1) == 0 && (v49 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)&Blink[19].Blink + 1);
          _InterlockedDecrement((volatile signed __int32 *)&Blink[21].Blink[3].Blink);
          if ( SHIDWORD(Blink[19].Blink) < 0 )
            HIDWORD(Blink[19].Blink) = 0;
          v50 = Blink[21].Blink;
          if ( SLODWORD(v50[3].Blink) < 0 )
            LODWORD(v50[3].Blink) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v26 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)&v25->Blink);
  if ( !v26 )
  {
    v33 = Blink->Flink;
    v34 = Blink[21].Blink;
    v26 = 0LL;
    v85.Signature = 0LL;
    v76 = v34;
    v68 = HIWORD(v33[2].Blink[1].Flink->Flink);
    v35 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v68);
    v36 = RtlCompute37Hash(v35, &Blink->Blink, 4LL) | 0x80000000;
    *(_OWORD *)&v85.ChainHead = 0LL;
    memset(&v84, 0, sizeof(v84));
    _InterlockedIncrement((volatile signed __int32 *)&v34->Blink);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v34) )
    {
      _InterlockedDecrement((volatile signed __int32 *)&v34->Blink);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v34, &v84);
      _InterlockedIncrement((volatile signed __int32 *)&v34->Blink);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v84);
    }
    v37 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v34[1], v36, &v85);
    if ( v37 )
    {
      do
      {
        v61 = &v37[-2].Linkage.Blink;
        if ( (_LIST_ENTRY *)v37[-2].Signature == Blink
          && !memcmp(v61 + 17, a3, v68)
          && (!v26 || *((_DWORD *)v61 + 16) > *(_DWORD *)(v26 + 64)) )
        {
          v26 = (__int64)v61;
        }
        v37 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v34[1], &v85);
      }
      while ( v37 );
      v5 = v73;
      v34 = v76;
      if ( v26 )
      {
        if ( (unsigned __int8)IppIsCachedNeighbor(v26) )
        {
          _InterlockedDecrement((volatile signed __int32 *)&Blink[19].Blink + 1);
          _InterlockedDecrement((volatile signed __int32 *)&Blink[21].Blink[3].Blink);
          if ( SHIDWORD(Blink[19].Blink) < 0 )
            HIDWORD(Blink[19].Blink) = 0;
          v62 = Blink[21].Blink;
          if ( SLODWORD(v62[3].Blink) < 0 )
            LODWORD(v62[3].Blink) = 0;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v26 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)&v34->Blink);
    if ( !v26 )
      goto LABEL_39;
    if ( *(int *)(v26 + 64) <= 1 )
    {
      v63 = *(_DWORD *)(v26 + 36);
      IppDereferenceNeighbor(v26);
      v26 = IppCreateAndInitializeNeighbor(Blink, v80, a3, v63);
      _InterlockedIncrement((volatile signed __int32 *)&Blink->Flink[1].Flink + 1);
    }
    if ( !v26 )
      goto LABEL_39;
  }
  v41 = *(_DWORD *)(v26 + 64);
  if ( v41 != 6 && v41 )
  {
    if ( (*(_BYTE *)(v26 + 69) & 0x10) != 0 )
      IppNotifyNeighborResolution(v26);
    if ( (HIDWORD(Blink[3].Flink[2].Flink) & 0x210) == 0x10 )
    {
      v43 = Buf2;
    }
    else
    {
      v89[0] = Blink[7].Flink;
      v89[2] = v90;
      v42 = Blink[7].Blink;
      v89[3] = 0LL;
      v89[1] = a3;
      v43 = v90;
      if ( ((unsigned int (__fastcall *)(_QWORD *))v42[1].Blink[3].Flink)(v89) )
        v43 = Buf2;
    }
    LOBYTE(Size) = 0;
    LOBYTE(v32) = (v5 & 0x20) != 0;
    LOBYTE(v31) = (v5 & 0x40) != 0;
    updated = (_QWORD *)IppUpdateNeighbor(v26, v43, v31, v32, Size);
    if ( *(_DWORD *)(v26 + 64) > 1u && (!v43 || !memcmp((const void *)(v26 + v69 + 136LL), v43, v66)) )
    {
      v44 = *(_BYTE *)(v26 + 69);
      v39 = (v44 & 2) != 0 && v5 >= 0;
      *(_BYTE *)(v26 + 69) = v44 ^ (v44 ^ ((unsigned __int8)v5 >> 6)) & 2;
      goto LABEL_41;
    }
  }
  else
  {
LABEL_39:
    updated = v74;
  }
  v39 = 0;
LABEL_41:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
  v40 = v75;
  if ( v39 && (char *)v75 == Ipv6Global )
  {
    v64 = (__int64)&Blink->Flink[12];
    memset(&v87, 0, sizeof(v87));
    RtlAcquireScalableWriteLockAtDpcLevel(v64, &v87);
    IppInvalidateRouter(v26);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v87);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(v40, updated);
  if ( v26 )
  {
    v47 = *(_DWORD *)(v26 + 4);
    if ( v47 == 2 )
    {
      v47 = 2;
      if ( (*(_BYTE *)(v26 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v26 + 8) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v26 + 8) + 344LL) + 56LL));
        v47 = *(_DWORD *)(v26 + 4);
      }
    }
    if ( v47 <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v26);
  }
  if ( v39 )
    _InterlockedIncrement((volatile signed __int32 *)&Blink->Flink[1].Flink + 1);
}
