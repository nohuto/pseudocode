/*
 * XREFs of IppDispatchReceivePacketHelper @ 0x1C004EAD0
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C004F1B0 (IppFlcReceivePacketsCore.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C0030E64 (IppSendErrorListForDiscardReason.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C003FAF8 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppFreePacket @ 0x1C004B670 (IppFreePacket.c)
 *     HasPrefix @ 0x1C0055A64 (HasPrefix.c)
 *     IppDiscardReceivedPackets @ 0x1C0080324 (IppDiscardReceivedPackets.c)
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
 *     IppForwardPackets @ 0x1C0088248 (IppForwardPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C0088DE8 (IppCompleteAndFreePacketList.c)
 *     IppCreateLocalAddress @ 0x1C00906FC (IppCreateLocalAddress.c)
 *     memcmp @ 0x1C00AA510 (memcmp.c)
 *     IppForwardLayer2Packets @ 0x1C015F0B0 (IppForwardLayer2Packets.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C0160050 (IppReceivePacketForPromiscuousListener.c)
 *     IppForwardMulticastPackets @ 0x1C0175CAC (IppForwardMulticastPackets.c)
 */

char __fastcall IppDispatchReceivePacketHelper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rax
  __int64 v9; // rbp
  __int64 v11; // rdi
  __int64 v12; // rax
  void *v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  size_t v16; // r14
  unsigned int v17; // ebx
  volatile signed __int32 *v18; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbp
  size_t v20; // r15
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *v22; // r14
  __int64 v23; // rcx
  int v24; // ecx
  _LIST_ENTRY *v25; // r8
  unsigned int LockArray_high; // eax
  int v27; // eax
  unsigned int v28; // ebx
  __int64 NextHopInFwdCacheOrRouteTable; // rax
  int v30; // r14d
  __int64 v31; // rbx
  unsigned int v32; // eax
  char v33; // cl
  _DWORD *v34; // rbp
  char v35; // al
  char v36; // cl
  unsigned __int8 v37; // bp
  unsigned __int8 v38; // r11
  __int64 v39; // rax
  __int64 v40; // r8
  _QWORD *v41; // rdx
  int v42; // ebp
  __int64 *v43; // r14
  __int64 *v44; // rax
  __int64 v45; // rbp
  unsigned int v46; // ecx
  _DWORD *v47; // rax
  __int64 v48; // r8
  _DWORD *LocalAddress; // rax
  _DWORD *v50; // r8
  int v51; // eax
  const void *v52; // rbp
  char v53; // al
  int v55; // [rsp+20h] [rbp-F8h]
  bool v56; // [rsp+60h] [rbp-B8h]
  int v57; // [rsp+64h] [rbp-B4h] BYREF
  unsigned int v58; // [rsp+68h] [rbp-B0h]
  int v59; // [rsp+6Ch] [rbp-ACh]
  void *Buf2; // [rsp+70h] [rbp-A8h]
  _QWORD *v61; // [rsp+78h] [rbp-A0h]
  _DWORD *v62; // [rsp+80h] [rbp-98h]
  __int64 v63; // [rsp+88h] [rbp-90h] BYREF
  __int64 v64; // [rsp+90h] [rbp-88h]
  __int64 v65; // [rsp+98h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-78h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B8h] [rbp-60h] BYREF
  char v71; // [rsp+138h] [rbp+20h]

  LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = (unsigned int)v7;
  v62 = 0LL;
  v57 = 0;
  v11 = 0LL;
  v59 = 0;
  v71 = 0;
  v61 = (_QWORD *)(*(_QWORD *)(a1 + 20320) + (((unsigned int)v7 + 2 * v7) << 6));
  v12 = *a4;
  v56 = 0;
  v64 = v9;
  v13 = *(void **)(v12 + 240);
  v14 = *(_QWORD *)(v12 + 256);
  v58 = *(_DWORD *)(v12 + 248);
  v15 = *(_QWORD *)(a2 + 40);
  Buf2 = v13;
  v65 = v14;
  v16 = *(unsigned __int16 *)(*(_QWORD *)(v15 + 16) + 6LL);
  Context.Signature = 0LL;
  v17 = RtlCompute37Hash((unsigned int)g_37HashSeed, v14, *(unsigned __int16 *)(*(_QWORD *)(v15 + 16) + 6LL)) | 0x80000000;
  v18 = (volatile signed __int32 *)(a2 + 768 + (((*(_DWORD *)(a2 + 776) & (unsigned int)v9) + 1LL) << 6));
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v18);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a2 + 768)) )
  {
    _InterlockedDecrement(v18);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 768), &LockHandle);
    _InterlockedIncrement(v18);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 1168), v17, &Context);
  if ( NextEntryHashTable )
  {
    v20 = v16;
    while ( 1 )
    {
      Flink = NextEntryHashTable[-2].Linkage.Flink;
      v22 = Flink[1].Flink;
      if ( !memcmp(v22->Flink, Buf2, v20) )
      {
        v23 = LODWORD(v22->Blink) >> 28;
        if ( (unsigned int)v23 <= 1 )
          v24 = *(_DWORD *)(a3 + 8);
        else
          v24 = (unsigned int)v23 < 0xE ? *(_DWORD *)(a3 + 4 * v23 + 776) & 0xFFFFFFF : **(_DWORD **)a3;
        if ( ((__int64)v22->Blink & 0xFFFFFFF) == v24 && ((__int64)Flink[3].Blink & 0x20) == 0 )
          break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 1168), &Context);
      if ( !NextEntryHashTable )
      {
        v28 = a5;
        goto LABEL_16;
      }
    }
    v25 = Flink[2].Flink;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( HIDWORD(v25[1].Flink) == 64 )
      v27 = LockArray_high & 0x3F;
    else
      v27 = LockArray_high % HIDWORD(v25[1].Flink);
    v28 = a5;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)((char *)v25->Flink + (unsigned int)(LODWORD(v25[1].Flink) * v27)),
            2 * a5) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)&v25[1].Blink, 2 * a5);
    v11 = (__int64)NextEntryHashTable[-2].Linkage.Flink;
LABEL_16:
    v13 = Buf2;
  }
  else
  {
    v28 = a5;
  }
  NextHopInFwdCacheOrRouteTable = (((unsigned int)v64 & *(_DWORD *)(a2 + 776)) + 1LL) << 6;
  _InterlockedDecrement((volatile signed __int32 *)(NextHopInFwdCacheOrRouteTable + a2 + 768));
  if ( v11 )
  {
    v30 = *(_DWORD *)(v11 + 24);
    v58 = v30;
    goto LABEL_19;
  }
  v30 = v58;
  NextHopInFwdCacheOrRouteTable = IppFindNextHopInFwdCacheOrRouteTable(a2, a3, v65, (__int64)v13, v58);
  v11 = NextHopInFwdCacheOrRouteTable;
  if ( NextHopInFwdCacheOrRouteTable )
  {
    if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1634496585 )
    {
      v40 = *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 32);
      LOBYTE(NextHopInFwdCacheOrRouteTable) = _InterlockedExchangeAdd64(
                                                (volatile signed __int64 *)(*(_QWORD *)v40
                                                                          + (unsigned int)(*(_DWORD *)(v40 + 16)
                                                                                         * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                                          % *(_DWORD *)(v40 + 20)))),
                                                2 * v28 - 2);
      if ( (NextHopInFwdCacheOrRouteTable & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v40 + 24), 2 * v28 - 2);
      v30 = *(_DWORD *)(v11 + 24);
      v58 = v30;
      goto LABEL_19;
    }
    if ( (*(_BYTE *)(a3 + 408) & 0x10) != 0 && *(_BYTE *)(*(_QWORD *)(a2 + 40) + 19717LL) && v58 == 1 && v28 > 1 )
    {
      LOBYTE(NextHopInFwdCacheOrRouteTable) = 1;
      v71 = 1;
    }
    else
    {
      LOBYTE(NextHopInFwdCacheOrRouteTable) = 0;
      v71 = 0;
    }
  }
  if ( *(_DWORD *)(a3 + 432) || *(_DWORD *)(a3 + 440) && v58 == 3 )
  {
    v48 = v58;
    if ( v58 - 1 > 3 )
      v48 = 1LL;
    LOBYTE(v55) = 17;
    LocalAddress = (_DWORD *)IppCreateLocalAddress(a1, v13, v48);
    v62 = LocalAddress;
    v50 = LocalAddress;
    if ( LocalAddress )
    {
      if ( v11 )
      {
        v51 = *LocalAddress;
        if ( v51 != 1634496585 )
        {
          v46 = a5;
          if ( v51 == 1701736521 )
            _InterlockedExchangeAdd(v50 + 1, a5 - 1);
          goto LABEL_106;
        }
        CarAcquireCacheAwareReference(*((_QWORD *)v50 + 4), v28 - 1);
      }
      else
      {
        v11 = (__int64)LocalAddress;
      }
    }
    v46 = a5;
LABEL_106:
    LOBYTE(NextHopInFwdCacheOrRouteTable) = v71;
    goto LABEL_70;
  }
  v46 = a5;
LABEL_70:
  if ( v11 && !(_BYTE)NextHopInFwdCacheOrRouteTable )
  {
    LODWORD(NextHopInFwdCacheOrRouteTable) = *(_DWORD *)v11;
    if ( *(_DWORD *)v11 == 1634496585 )
    {
      LOBYTE(NextHopInFwdCacheOrRouteTable) = CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 32), v46 - 1);
    }
    else if ( (_DWORD)NextHopInFwdCacheOrRouteTable == 1701736521 )
    {
      LOBYTE(NextHopInFwdCacheOrRouteTable) = _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 4), v46 - 1);
    }
  }
LABEL_19:
  while ( 1 )
  {
    v31 = *a4;
    if ( !*a4 )
      return NextHopInFwdCacheOrRouteTable;
    NextHopInFwdCacheOrRouteTable = *(_QWORD *)v31;
    *a4 = *(_QWORD *)v31;
    *(_QWORD *)v31 = 0LL;
    if ( a4[1] == v31 )
      a4[1] = (__int64)a4;
    if ( !v31 )
      return NextHopInFwdCacheOrRouteTable;
    v32 = ++v59;
    if ( v71 )
    {
      v52 = *(const void **)(v31 + 256);
      if ( v32 > 1 )
      {
        if ( v56 )
        {
          v11 = IppFindNextHopInFwdCacheOrRouteTable(a2, a3, *(_QWORD *)(v31 + 256), *(_QWORD *)(v31 + 240), v30);
        }
        else if ( v11 )
        {
          if ( *(_DWORD *)v11 == 1634496585 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 32), 1LL);
          }
          else if ( *(_DWORD *)v11 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v11 + 4));
          }
        }
      }
      if ( *a4 )
        v56 = memcmp(*(const void **)(*a4 + 256), v52, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) != 0;
    }
    *(_QWORD *)(v31 + 208) = v11;
    if ( v11 )
      v33 = 0x80;
    else
      v33 = 0;
    v34 = v62;
    v35 = v33 | *(_BYTE *)(v31 + 176) & 0x7F;
    *(_DWORD *)(v31 + 248) = v30;
    if ( v34 && v34 == (_DWORD *)v11 )
      v36 = 4;
    else
      v36 = 0;
    *(_BYTE *)(v31 + 176) = v36 | v35 & 0xFB;
    if ( v30 != 3 )
    {
      if ( v30 == 4 )
        ++v61[12];
      goto LABEL_31;
    }
    if ( *(_DWORD *)(a1 + 19688) != 2 )
      goto LABEL_56;
    v41 = v61;
    ++v61[8];
    v41[9] += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 8LL) + 24LL);
    if ( (*(_BYTE *)(a3 + 410) & 8) != 0 && (v53 = IppForwardMulticastPackets(a3, v31, a7), !v11 && v53) )
    {
      LOBYTE(NextHopInFwdCacheOrRouteTable) = IppCompleteAndFreePacketList(v31, 0LL);
    }
    else
    {
LABEL_31:
      if ( v34 && v34 != (_DWORD *)v11 )
        IppReceivePacketForPromiscuousListener(v31, v34, a6);
      if ( !v11 )
      {
        if ( (*(_BYTE *)(a3 + 408) & 0x10) != 0
          && (*(_DWORD *)(*(_QWORD *)(v31 + 8) + 136LL) & 0x40000000) == 0
          && v30 == 1 )
        {
          v42 = 7;
          ++v61[2];
        }
        else
        {
          v42 = 2;
        }
        v57 = v42;
LABEL_82:
        if ( v42 == 257 )
          goto LABEL_59;
        goto LABEL_57;
      }
      if ( *(_DWORD *)v11 == 1701736521 || *(_QWORD *)(v11 + 8) != a3 )
      {
        if ( (*(_BYTE *)(a2 + 64) & 0x20) != 0 )
        {
          if ( (unsigned __int8)IppForwardLayer2Packets(a1, a3, *(_QWORD *)(v11 + 8), v31, v11, (__int64)&v57) )
            goto LABEL_35;
LABEL_81:
          v42 = v57;
          goto LABEL_82;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v31 + 8) + 136LL) & 0x40000000) == 0 && v30 == 1 )
        {
          if ( (unsigned __int8)IppForwardPackets(
                                  a1,
                                  a3,
                                  *(_QWORD *)(v11 + 8),
                                  v31,
                                  v11,
                                  *(_BYTE *)(v31 + 304) != 0,
                                  (*(_BYTE *)(v31 + 177) & 0x10) != 0,
                                  (__int64)&v57) )
            goto LABEL_35;
          goto LABEL_81;
        }
LABEL_56:
        v42 = 2;
        v57 = 2;
LABEL_57:
        if ( !(unsigned int)IppDiscardReceivedPackets(a1, v42, v31, 0, v55) )
          IppSendErrorListForDiscardReason(0, (char *)a1, (_QWORD *)v31, v42, 0);
LABEL_59:
        v63 = 0LL;
        v43 = &v63;
        do
        {
          v44 = *(__int64 **)(v31 + 8);
          v45 = *(_QWORD *)v31;
          if ( v44 )
          {
            *v43 = (__int64)v44;
            v43 = v44;
          }
          LOBYTE(NextHopInFwdCacheOrRouteTable) = IppFreePacket(v31);
          v31 = v45;
        }
        while ( v45 );
        v30 = v58;
        if ( v63 )
          LOBYTE(NextHopInFwdCacheOrRouteTable) = NetioDereferenceNetBufferListChain(v63, 0LL);
      }
      else
      {
LABEL_35:
        if ( *(_DWORD *)(v31 + 248) == 1 )
        {
          v37 = *(_BYTE *)(a3 + 467);
          v38 = *(_BYTE *)((unsigned __int8)byte_1C0202A4D[16 * (*(_WORD *)(a1 + 28) & 1)] + *(_QWORD *)(v31 + 272)) & 0x1F;
          if ( v38 < v37 )
          {
            if ( v38 )
            {
              v47 = *(_DWORD **)(v31 + 208);
              if ( *v47 != 1634496585
                || !(unsigned __int8)HasPrefix(*(_QWORD *)(v31 + 256), *(_QWORD *)(v31 + 240), (unsigned int)v47[40])
                || (v38 = 31, v37 > 0x1Fu) )
              {
                *(_BYTE *)(a3 + 467) = v38;
              }
            }
          }
        }
        if ( *(_DWORD *)v11 == 1701736521 )
          v39 = a7;
        else
          v39 = a6;
        **(_QWORD **)(v39 + 8) = v31;
        if ( *(_DWORD *)v11 == 1701736521 )
          NextHopInFwdCacheOrRouteTable = a7;
        else
          NextHopInFwdCacheOrRouteTable = a6;
        *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 8) = v31;
      }
    }
  }
}
