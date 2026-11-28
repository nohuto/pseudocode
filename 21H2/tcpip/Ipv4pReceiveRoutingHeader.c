/*
 * XREFs of Ipv4pReceiveRoutingHeader @ 0x1C01902D0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppSendErrorListForDiscardReason @ 0x1C0030E64 (IppSendErrorListForDiscardReason.c)
 *     IppSendError @ 0x1C0031058 (IppSendError.c)
 *     IppGetNextHopFromPath @ 0x1C00319D4 (IppGetNextHopFromPath.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppCopyPacket @ 0x1C0042300 (IppCopyPacket.c)
 *     IppFragmentPackets @ 0x1C004A5E0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C004AAA0 (IppReceiveHeaderBatch.c)
 *     Ipv4AddressType @ 0x1C007C210 (Ipv4AddressType.c)
 *     IppDiscardReceivedPackets @ 0x1C0080324 (IppDiscardReceivedPackets.c)
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
 *     IppForwardPackets @ 0x1C0088248 (IppForwardPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C0088DE8 (IppCompleteAndFreePacketList.c)
 *     IppCopyNetBufferListInfo @ 0x1C009BE04 (IppCopyNetBufferListInfo.c)
 *     IppRouteToDestinationInternal @ 0x1C00A2F64 (IppRouteToDestinationInternal.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     Ipv4UnicastAddressScope @ 0x1C00F13D4 (Ipv4UnicastAddressScope.c)
 *     IppCleanupPathPrimitive @ 0x1C01565AC (IppCleanupPathPrimitive.c)
 *     IppGetRouteFromPath @ 0x1C01587C4 (IppGetRouteFromPath.c)
 *     IppGetPacketCount @ 0x1C015D4C8 (IppGetPacketCount.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C01763C4 (IppIsInvalidSourceAddressStrict.c)
 */

__int64 __fastcall Ipv4pReceiveRoutingHeader(__int64 a1)
{
  __int64 result; // rax
  __int128 *v2; // rdi
  __int64 NextHopFromPath; // rsi
  __int64 v4; // r15
  __int64 v5; // rcx
  __int64 v6; // r14
  int v7; // r12d
  struct _NET_BUFFER *v8; // rbx
  unsigned int v9; // r12d
  const UCHAR *DataBuffer; // rbx
  __int64 v11; // rax
  __int64 v12; // r12
  const UCHAR *v13; // r13
  SCOPE_LEVEL v14; // eax
  SCOPE_LEVEL v15; // r8d
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rbx
  bool v19; // zf
  int PacketCount; // eax
  __int64 v21; // r9
  __int64 v22; // r10
  __int64 RouteFromPath; // rax
  __int64 v24; // rax
  __int64 v25; // r14
  unsigned __int64 v26; // r12
  __int64 v27; // rax
  char *v28; // r15
  const UCHAR *v29; // r12
  unsigned __int8 v30; // al
  char *v31; // r8
  __int64 v32; // rax
  __int64 v33; // rbx
  char v34; // cl
  NL_ADDRESS_TYPE v35; // eax
  __int64 v36; // rdx
  int v37; // r14d
  __int16 v38; // cx
  __int16 v39; // cx
  __int64 *v40; // rdx
  __int64 *v41; // [rsp+48h] [rbp-49h] BYREF
  int v42; // [rsp+50h] [rbp-41h]
  int v43; // [rsp+54h] [rbp-3Dh] BYREF
  __int64 v44; // [rsp+58h] [rbp-39h]
  unsigned __int64 v45; // [rsp+60h] [rbp-31h] BYREF
  __int64 v46; // [rsp+68h] [rbp-29h]
  const UCHAR *v47; // [rsp+70h] [rbp-21h]
  __int64 v48; // [rsp+78h] [rbp-19h]
  __int64 v49; // [rsp+80h] [rbp-11h]
  _QWORD *v50[2]; // [rsp+88h] [rbp-9h] BYREF
  _OWORD Storage[2]; // [rsp+98h] [rbp+7h] BYREF
  __int64 v52; // [rsp+B8h] [rbp+27h]

  v46 = *(_QWORD *)(a1 + 192);
  v41 = 0LL;
  result = 0LL;
  v44 = 0LL;
  v52 = 0LL;
  v2 = (__int128 *)a1;
  NextHopFromPath = 0LL;
  v45 = 0LL;
  v43 = 0;
  memset(Storage, 0, sizeof(Storage));
  do
  {
    v4 = *((_QWORD *)v2 + 1);
    if ( !v4 )
      goto LABEL_77;
    if ( *(int *)(v4 + 140) < 0 )
      goto LABEL_77;
    v5 = *((unsigned int *)v2 + 11);
    result = 9 * v5;
    if ( !Ipv4Global[72 * v5 + 544] )
      goto LABEL_77;
    if ( (_DWORD)v5 != 43 )
      return result;
    v6 = *((_QWORD *)v2 + 34);
    if ( *(_BYTE *)(v6 + 9) == 43
      || (v7 = *((_DWORD *)v2 + 12), result = (unsigned __int8)(4 * (*(_BYTE *)v6 & 0xF)), v7 != (_DWORD)result) )
    {
      *(_DWORD *)(v4 + 140) = -1073741250;
      goto LABEL_77;
    }
    if ( dword_1C01FE754 == 2 )
      goto LABEL_35;
    v8 = *(struct _NET_BUFFER **)(v4 + 8);
    v9 = v7 - *((unsigned __int8 *)v2 + 304);
    NetioRetreatNetBufferList(*((_QWORD *)v2 + 1), v9, 0LL);
    DataBuffer = (const UCHAR *)NdisGetDataBuffer(v8, *((_DWORD *)v2 + 77), Storage, 1u, 0);
    v47 = DataBuffer;
    NetioAdvanceNetBufferList(v4, v9);
    v11 = DataBuffer[1];
    v12 = (unsigned int)DataBuffer[2] - 1;
    v42 = *((unsigned __int8 *)v2 + 304);
    if ( (unsigned __int8)v11 < 7u || (v48 = (unsigned int)v12, (unsigned int)v12 > (unsigned __int64)(v11 - 4)) )
    {
      v39 = *(_WORD *)(v6 + 6);
      if ( (__ROR2__(v39 & 0xFF1F, 8) & 0x1FFF) != 0 || (v39 & 0x20) != 0 )
        result = 44LL;
      else
        result = *(unsigned __int8 *)(v6 + 9);
      *((_DWORD *)v2 + 11) = result;
      goto LABEL_77;
    }
    if ( *((_DWORD *)v2 + 62) != 1 )
      goto LABEL_35;
    v13 = &DataBuffer[v12];
    if ( IppIsInvalidSourceAddressStrict((__int64)Ipv4Global, (const IN6_ADDR *)&DataBuffer[v12])
      || (Ipv4UnicastAddressScope(&DataBuffer[v12]), v14 = Ipv4UnicastAddressScope(*((const UCHAR **)v2 + 30)),
                                                     v15 < v14) )
    {
      IppSendError(0, (__int64)Ipv4Global, (__int64)v2, 0xCu, 0, _byteswap_ulong(v12 + v42 + 20), 0);
      goto LABEL_35;
    }
    v16 = *((_QWORD *)v2 + 26);
    v17 = (__int64)&DataBuffer[v12];
    v18 = *(_QWORD *)(v16 + 8);
    v19 = *(_DWORD *)(v16 + 24) == 1;
    v49 = v18;
    if ( !v19 )
      v16 = 0LL;
    if ( (int)IppRouteToDestinationInternal(v46, v17, v18, v16, (__int64)&v41) < 0 )
    {
      NextHopFromPath = 0LL;
      v41 = 0LL;
      v44 = 0LL;
    }
    else
    {
      NextHopFromPath = IppGetNextHopFromPath((__int64)v41);
    }
    if ( !NextHopFromPath )
    {
LABEL_20:
      IppSendError(0, (__int64)Ipv4Global, (__int64)v2, 3u, 5u, 0, 0);
      PacketCount = IppGetPacketCount((_QWORD *)v4);
      *(_DWORD *)(v22 + v21 + 116) += PacketCount;
      goto LABEL_35;
    }
    if ( *(_DWORD *)NextHopFromPath == 1634496585 && *(_DWORD *)(NextHopFromPath + 24) != 1 )
      goto LABEL_35;
    if ( (*((_BYTE *)v2 + 177) & 0x10) != 0 )
    {
      RouteFromPath = IppGetRouteFromPath(v41);
      v44 = RouteFromPath;
      if ( !RouteFromPath || *(_QWORD *)(RouteFromPath + 144) )
        goto LABEL_20;
    }
    if ( (*(_BYTE *)(v18 + 408) & 0x10) == 0
      && (v18 != *(_QWORD *)(NextHopFromPath + 8)
       || v47[1] - (_DWORD)v12 != 4
       || *(_DWORD *)v13 != **((_DWORD **)v2 + 32)) )
    {
      IppSendError(0, (__int64)Ipv4Global, (__int64)v2, 3u, 5u, 0, 0);
      goto LABEL_35;
    }
    v24 = NetioAllocateAndReferenceCloneNetBufferList(v4, 0LL);
    v25 = v24;
    if ( !v24 )
      goto LABEL_35;
    IppCopyNetBufferListInfo(v24, v4);
    v26 = *((unsigned int *)v2 + 12);
    if ( (int)NetioRetreatNetBufferList(v25, v26, *(unsigned __int16 *)(v18 + 130)) < 0
      || (NetioRetreatNetBufferList(v4, (unsigned int)v26, 0LL),
          *((_DWORD *)v2 + 12) = 0,
          RtlCopyMdlToMdl(
            *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL),
            *(unsigned int *)(*(_QWORD *)(v4 + 8) + 16LL),
            *(_QWORD *)(*(_QWORD *)(v25 + 8) + 8LL),
            *(unsigned int *)(*(_QWORD *)(v25 + 8) + 16LL),
            v26,
            &v45),
          v45 < v26) )
    {
      NetioDereferenceNetBufferList(v25, 0LL);
      goto LABEL_35;
    }
    v28 = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v25 + 8), v26, 0LL, 4u, 0);
    v29 = (const UCHAR *)(v28 + 16);
    v30 = v42;
    *((_DWORD *)v28 + 4) = *(_DWORD *)v13;
    v31 = &v28[v30];
    *(_DWORD *)&v31[v48] = **((_DWORD **)v2 + 30);
    v31[2] += 4;
    v32 = IppCopyPacket((__int64)Ipv4Global, (__int128 **)v2);
    v33 = v32;
    if ( !v32 )
    {
      NetioDereferenceNetBufferList(v25, 0LL);
LABEL_35:
      *((_DWORD *)v2 + 11) = 59;
      v27 = *((_QWORD *)v2 + 1);
      if ( v27 )
        *(_DWORD *)(v27 + 140) = -1073741285;
      goto LABEL_37;
    }
    v34 = *(_BYTE *)(v32 + 177);
    *(_BYTE *)(v32 + 304) = *((_BYTE *)v2 + 304);
    *(_BYTE *)(v32 + 177) ^= (*((_BYTE *)v2 + 177) ^ v34) & 0x10;
    IppDereferenceLocalAddress(*(_QWORD *)(v32 + 208));
    *(_QWORD *)(v33 + 208) = NextHopFromPath;
    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(NextHopFromPath + 32), 1);
    }
    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(NextHopFromPath + 4));
    }
    *(_QWORD *)(v33 + 240) = v29;
    v35 = Ipv4AddressType(v29);
    v36 = v49;
    *(_DWORD *)(v33 + 248) = v35;
    LOBYTE(v35) = (*(_BYTE *)(v33 + 177) & 0x10) != 0;
    *(_QWORD *)(v33 + 272) = v28;
    *(_QWORD *)(v33 + 8) = v25;
    if ( !IppForwardPackets(
            (__int64)Ipv4Global,
            v36,
            *(_QWORD *)(NextHopFromPath + 8),
            v33,
            NextHopFromPath,
            1,
            v35,
            &v43) )
    {
      v37 = v43;
      if ( v43 != 257 && !(unsigned int)IppDiscardReceivedPackets((__int64)Ipv4Global, v43, v33, 0LL) )
        IppSendErrorListForDiscardReason(0, Ipv4Global, (_QWORD *)v33, v37, 0);
      IppCompleteAndFreePacketList(v33, 0);
      goto LABEL_35;
    }
    *((_BYTE *)v2 + 16) |= 2u;
    if ( *(_DWORD *)NextHopFromPath != 1634496585 )
    {
      IppFragmentPackets((__int64)Ipv4Global, (_QWORD *)v33);
      goto LABEL_35;
    }
    v38 = *((_WORD *)v28 + 3);
    if ( (__ROR2__(v38 & 0xFF1F, 8) & 0x1FFF) == 0 && (v38 & 0x20) == 0 )
    {
      v50[0] = (_QWORD *)v33;
      v50[1] = (_QWORD *)v33;
      IppReceiveHeaderBatch((__int64)Ipv4Global, v50);
      goto LABEL_35;
    }
    *((_DWORD *)v2 + 11) = 44;
    IppCompleteAndFreePacketList(v33, 0);
LABEL_37:
    if ( NextHopFromPath )
    {
      if ( *(_DWORD *)NextHopFromPath == 1634496585 )
      {
        IppDereferenceLocalAddress(NextHopFromPath);
      }
      else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
      {
        IppDereferenceNeighbor(NextHopFromPath);
      }
      NextHopFromPath = 0LL;
    }
    if ( v41 )
    {
      v40 = v41;
      *((_DWORD *)v41 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( !*((_DWORD *)v40 + 20) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v40 + 20, 0xFFFFFFFF) == 1 )
        IppCleanupPathPrimitive((__int64)v41);
      v41 = 0LL;
    }
    result = v44;
    if ( v44 )
      result = IppDereferenceRoute(v44);
    v44 = 0LL;
LABEL_77:
    v2 = *(__int128 **)v2;
  }
  while ( v2 );
  return result;
}
