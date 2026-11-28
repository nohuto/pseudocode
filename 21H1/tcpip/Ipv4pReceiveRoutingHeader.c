/*
 * XREFs of Ipv4pReceiveRoutingHeader @ 0x1C0190220
 * Callers:
 *     <none>
 * Callees:
 *     IppCopyPacket @ 0x1C002F714 (IppCopyPacket.c)
 *     IppFragmentPackets @ 0x1C0035DF0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C0036E40 (IppReceiveHeaderBatch.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppSendErrorListForDiscardReason @ 0x1C006BBF4 (IppSendErrorListForDiscardReason.c)
 *     IppSendError @ 0x1C006BCAC (IppSendError.c)
 *     IppGetNextHopFromPath @ 0x1C006C39C (IppGetNextHopFromPath.c)
 *     IppDereferenceNeighbor @ 0x1C006DC40 (IppDereferenceNeighbor.c)
 *     Ipv4AddressType @ 0x1C00732B0 (Ipv4AddressType.c)
 *     IppDiscardReceivedPackets @ 0x1C0075F54 (IppDiscardReceivedPackets.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C598 (CarAcquireCacheAwareReference.c)
 *     IppForwardPackets @ 0x1C007E118 (IppForwardPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C007ECD8 (IppCompleteAndFreePacketList.c)
 *     IppCopyNetBufferListInfo @ 0x1C00906E4 (IppCopyNetBufferListInfo.c)
 *     IppRouteToDestinationInternal @ 0x1C0096BF4 (IppRouteToDestinationInternal.c)
 *     IppDereferenceRoute @ 0x1C00974CC (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     Ipv4UnicastAddressScope @ 0x1C00F1454 (Ipv4UnicastAddressScope.c)
 *     IppCleanupPathPrimitive @ 0x1C015679C (IppCleanupPathPrimitive.c)
 *     IppGetRouteFromPath @ 0x1C01589B4 (IppGetRouteFromPath.c)
 *     IppGetPacketCount @ 0x1C015D638 (IppGetPacketCount.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C0176534 (IppIsInvalidSourceAddressStrict.c)
 */

void __fastcall Ipv4pReceiveRoutingHeader(__int64 a1)
{
  __int64 v1; // rdi
  __int64 NextHopFromPath; // rsi
  __int64 v3; // r15
  __int64 v4; // r14
  int v5; // r12d
  struct _NET_BUFFER *v6; // rbx
  unsigned int v7; // r12d
  const UCHAR *DataBuffer; // rbx
  __int64 v9; // rax
  __int64 v10; // r12
  const UCHAR *v11; // r13
  SCOPE_LEVEL v12; // eax
  SCOPE_LEVEL v13; // r8d
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rbx
  bool v17; // zf
  __int64 *v18; // rdx
  int PacketCount; // eax
  __int64 v20; // r9
  __int64 v21; // r10
  __int64 RouteFromPath; // rax
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // r14
  unsigned __int64 v26; // r12
  __int64 v27; // rax
  char *v28; // r15
  const UCHAR *v29; // r12
  unsigned __int8 v30; // al
  char *v31; // r8
  __int128 *v32; // rax
  __int64 v33; // rbx
  char v34; // cl
  NL_ADDRESS_TYPE v35; // eax
  __int64 v36; // rdx
  int v37; // r14d
  __int16 v38; // cx
  __int16 v39; // cx
  int v40; // eax
  int v41; // [rsp+48h] [rbp-49h] BYREF
  int v42; // [rsp+4Ch] [rbp-45h]
  __int64 *v43; // [rsp+50h] [rbp-41h] BYREF
  unsigned __int64 v44; // [rsp+58h] [rbp-39h] BYREF
  __int64 v45; // [rsp+60h] [rbp-31h]
  __int64 v46; // [rsp+70h] [rbp-21h]
  const UCHAR *v47; // [rsp+78h] [rbp-19h]
  __int64 v48; // [rsp+80h] [rbp-11h]
  _QWORD *v49[2]; // [rsp+88h] [rbp-9h] BYREF
  _OWORD Storage[2]; // [rsp+98h] [rbp+7h] BYREF
  __int64 v51; // [rsp+B8h] [rbp+27h]

  v46 = *(_QWORD *)(a1 + 192);
  v43 = 0LL;
  v44 = 0LL;
  v51 = 0LL;
  v1 = a1;
  NextHopFromPath = 0LL;
  v41 = 0;
  memset(Storage, 0, sizeof(Storage));
  do
  {
    v3 = *(_QWORD *)(v1 + 8);
    if ( !v3 || *(int *)(v3 + 140) < 0 || !Ipv4Global[64 * (unsigned __int64)*(unsigned int *)(v1 + 44) + 528] )
      goto LABEL_75;
    if ( *(_DWORD *)(v1 + 44) != 43 )
      return;
    v4 = *(_QWORD *)(v1 + 272);
    if ( *(_BYTE *)(v4 + 9) == 43 || (v5 = *(_DWORD *)(v1 + 48), v5 != (unsigned __int8)(4 * (*(_BYTE *)v4 & 0xF))) )
    {
      *(_DWORD *)(v3 + 140) = -1073741250;
      goto LABEL_75;
    }
    if ( dword_1C01FD6E4 != 2 )
    {
      v6 = *(struct _NET_BUFFER **)(v3 + 8);
      v7 = v5 - *(unsigned __int8 *)(v1 + 304);
      NetioRetreatNetBufferList(*(_QWORD *)(v1 + 8), v7, 0LL);
      DataBuffer = (const UCHAR *)NdisGetDataBuffer(v6, *(_DWORD *)(v1 + 308), Storage, 1u, 0);
      v47 = DataBuffer;
      NetioAdvanceNetBufferList(v3, v7);
      v9 = DataBuffer[1];
      v10 = (unsigned int)DataBuffer[2] - 1;
      v42 = *(unsigned __int8 *)(v1 + 304);
      if ( (unsigned __int8)v9 < 7u || (v48 = (unsigned int)v10, (unsigned int)v10 > (unsigned __int64)(v9 - 4)) )
      {
        v39 = *(_WORD *)(v4 + 6);
        if ( (__ROR2__(v39 & 0xFF1F, 8) & 0x1FFF) != 0 || (v39 & 0x20) != 0 )
          v40 = 44;
        else
          v40 = *(unsigned __int8 *)(v4 + 9);
        *(_DWORD *)(v1 + 44) = v40;
        goto LABEL_75;
      }
      if ( *(_DWORD *)(v1 + 248) == 1 )
      {
        v11 = &DataBuffer[v10];
        if ( IppIsInvalidSourceAddressStrict((__int64)Ipv4Global, (const IN6_ADDR *)&DataBuffer[v10])
          || (Ipv4UnicastAddressScope(&DataBuffer[v10]),
              v12 = Ipv4UnicastAddressScope(*(const UCHAR **)(v1 + 240)),
              v13 < v12) )
        {
          IppSendError(0, (__int64)Ipv4Global, v1, 0xCu, 0, _byteswap_ulong(v10 + v42 + 20), 0);
        }
        else
        {
          v14 = *(_QWORD *)(v1 + 208);
          v15 = (__int64)&DataBuffer[v10];
          v16 = *(_QWORD *)(v14 + 8);
          v17 = *(_DWORD *)(v14 + 24) == 1;
          v45 = v16;
          if ( !v17 )
            v14 = 0LL;
          if ( (int)IppRouteToDestinationInternal(v46, v15, v16, v14, (__int64)&v43) < 0 )
          {
            NextHopFromPath = 0LL;
          }
          else
          {
            NextHopFromPath = IppGetNextHopFromPath((__int64)v43);
            v18 = v43;
            *((_DWORD *)v43 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( !*((_DWORD *)v18 + 20) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v18 + 20, 0xFFFFFFFF) == 1 )
              IppCleanupPathPrimitive((__int64)v43);
          }
          if ( NextHopFromPath )
          {
            if ( *(_DWORD *)NextHopFromPath == 1634496585 && *(_DWORD *)(NextHopFromPath + 24) != 1 )
              goto LABEL_41;
            if ( (*(_BYTE *)(v1 + 177) & 0x10) == 0 )
              goto LABEL_30;
            RouteFromPath = IppGetRouteFromPath(v43);
            v23 = RouteFromPath;
            if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 144) )
            {
              IppDereferenceRoute(RouteFromPath);
              v16 = v45;
LABEL_30:
              if ( (*(_BYTE *)(v16 + 408) & 0x10) != 0
                || v16 == *(_QWORD *)(NextHopFromPath + 8)
                && v47[1] - (_DWORD)v10 == 4
                && *(_DWORD *)v11 == **(_DWORD **)(v1 + 256) )
              {
                v24 = NetioAllocateAndReferenceCloneNetBufferList(v3, 0LL);
                v25 = v24;
                if ( v24 )
                {
                  IppCopyNetBufferListInfo(v24, v3);
                  v26 = *(unsigned int *)(v1 + 48);
                  if ( (int)NetioRetreatNetBufferList(v25, v26, *(unsigned __int16 *)(v16 + 130)) < 0
                    || (NetioRetreatNetBufferList(v3, (unsigned int)v26, 0LL),
                        *(_DWORD *)(v1 + 48) = 0,
                        RtlCopyMdlToMdl(
                          *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL),
                          *(unsigned int *)(*(_QWORD *)(v3 + 8) + 16LL),
                          *(_QWORD *)(*(_QWORD *)(v25 + 8) + 8LL),
                          *(unsigned int *)(*(_QWORD *)(v25 + 8) + 16LL),
                          v26,
                          &v44),
                        v44 < v26) )
                  {
                    NetioDereferenceNetBufferList(v25, 0LL);
                  }
                  else
                  {
                    v28 = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v25 + 8), v26, 0LL, 4u, 0);
                    v29 = (const UCHAR *)(v28 + 16);
                    v30 = v42;
                    *((_DWORD *)v28 + 4) = *(_DWORD *)v11;
                    v31 = &v28[v30];
                    *(_DWORD *)&v31[v48] = **(_DWORD **)(v1 + 240);
                    v31[2] += 4;
                    v32 = IppCopyPacket((__int64)Ipv4Global, v1);
                    v33 = (__int64)v32;
                    if ( v32 )
                    {
                      v34 = *((_BYTE *)v32 + 177);
                      *((_BYTE *)v32 + 304) = *(_BYTE *)(v1 + 304);
                      *((_BYTE *)v32 + 177) ^= (*(_BYTE *)(v1 + 177) ^ v34) & 0x10;
                      IppDereferenceLocalAddress(*((_QWORD *)v32 + 26));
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
                      v36 = v45;
                      *(_DWORD *)(v33 + 248) = v35;
                      LOBYTE(v35) = (*(_BYTE *)(v33 + 177) & 0x10) != 0;
                      *(_QWORD *)(v33 + 272) = v28;
                      *(_QWORD *)(v33 + 8) = v25;
                      if ( IppForwardPackets(
                             (__int64)Ipv4Global,
                             v36,
                             *(_QWORD *)(NextHopFromPath + 8),
                             v33,
                             NextHopFromPath,
                             1,
                             v35,
                             &v41) )
                      {
                        *(_BYTE *)(v1 + 16) |= 2u;
                        if ( *(_DWORD *)NextHopFromPath == 1634496585 )
                        {
                          v38 = *((_WORD *)v28 + 3);
                          if ( (__ROR2__(v38 & 0xFF1F, 8) & 0x1FFF) != 0 || (v38 & 0x20) != 0 )
                          {
                            *(_DWORD *)(v1 + 44) = 44;
                            IppCompleteAndFreePacketList(v33, 0);
                            goto LABEL_75;
                          }
                          v49[0] = (_QWORD *)v33;
                          v49[1] = (_QWORD *)v33;
                          IppReceiveHeaderBatch((__int64)Ipv4Global, v49);
                        }
                        else
                        {
                          IppFragmentPackets((__int64)Ipv4Global, (_QWORD *)v33);
                        }
                      }
                      else
                      {
                        v37 = v41;
                        if ( v41 != 257 && !(unsigned int)IppDiscardReceivedPackets((__int64)Ipv4Global, v41, v33, 0LL) )
                          IppSendErrorListForDiscardReason(0, Ipv4Global, (_QWORD *)v33, v37, 0);
                        IppCompleteAndFreePacketList(v33, 0);
                      }
                    }
                    else
                    {
                      NetioDereferenceNetBufferList(v25, 0LL);
                    }
                  }
                }
              }
              else
              {
                IppSendError(0, (__int64)Ipv4Global, v1, 3u, 5u, 0, 0);
              }
              goto LABEL_41;
            }
            IppSendError(0, (__int64)Ipv4Global, v1, 3u, 5u, 0, 0);
            if ( v23 )
              IppDereferenceRoute(v23);
          }
          else
          {
            IppSendError(0, (__int64)Ipv4Global, v1, 3u, 5u, 0, 0);
          }
          PacketCount = IppGetPacketCount((_QWORD *)v3);
          *(_DWORD *)(v21 + v20 + 116) += PacketCount;
        }
      }
    }
LABEL_41:
    *(_DWORD *)(v1 + 44) = 59;
    v27 = *(_QWORD *)(v1 + 8);
    if ( v27 )
      *(_DWORD *)(v27 + 140) = -1073741285;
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
LABEL_75:
    v1 = *(_QWORD *)v1;
  }
  while ( v1 );
}
