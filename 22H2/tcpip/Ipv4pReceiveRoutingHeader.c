/*
 * XREFs of Ipv4pReceiveRoutingHeader @ 0x1C018E850
 * Callers:
 *     <none>
 * Callees:
 *     IppCopyPacket @ 0x1C0031518 (IppCopyPacket.c)
 *     IppFragmentPackets @ 0x1C00397D0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C0039C90 (IppReceiveHeaderBatch.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppSendErrorListForDiscardReason @ 0x1C005CEC4 (IppSendErrorListForDiscardReason.c)
 *     IppSendError @ 0x1C005D0B8 (IppSendError.c)
 *     IppGetNextHopFromPath @ 0x1C005DA34 (IppGetNextHopFromPath.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     Ipv4AddressType @ 0x1C007C3C0 (Ipv4AddressType.c)
 *     IppDiscardReceivedPackets @ 0x1C007F064 (IppDiscardReceivedPackets.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084BC8 (CarAcquireCacheAwareReference.c)
 *     IppForwardPackets @ 0x1C0086D78 (IppForwardPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087898 (IppCompleteAndFreePacketList.c)
 *     IppCopyNetBufferListInfo @ 0x1C0099F54 (IppCopyNetBufferListInfo.c)
 *     IppRouteToDestinationInternal @ 0x1C00A0F04 (IppRouteToDestinationInternal.c)
 *     IppDereferenceRoute @ 0x1C00A17DC (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     Ipv4UnicastAddressScope @ 0x1C00EFCC4 (Ipv4UnicastAddressScope.c)
 *     IppCleanupPathPrimitive @ 0x1C0154D3C (IppCleanupPathPrimitive.c)
 *     IppGetRouteFromPath @ 0x1C0156F54 (IppGetRouteFromPath.c)
 *     IppGetPacketCount @ 0x1C015BC58 (IppGetPacketCount.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C0174B54 (IppIsInvalidSourceAddressStrict.c)
 */

void __fastcall Ipv4pReceiveRoutingHeader(__int64 a1)
{
  __int128 *v1; // rdi
  __int64 NextHopFromPath; // rsi
  __int64 v3; // r15
  __int64 v4; // rcx
  __int64 v5; // r14
  int v6; // r12d
  struct _NET_BUFFER *v7; // rbx
  unsigned int v8; // r12d
  const UCHAR *DataBuffer; // rbx
  __int64 v10; // rax
  __int64 v11; // r12
  const UCHAR *v12; // r13
  SCOPE_LEVEL v13; // eax
  SCOPE_LEVEL v14; // r8d
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rbx
  bool v18; // zf
  __int64 *v19; // rdx
  int PacketCount; // eax
  __int64 v21; // r9
  __int64 v22; // r10
  __int64 RouteFromPath; // rax
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // r14
  unsigned __int64 v27; // r12
  __int64 v28; // rax
  char *v29; // r15
  const UCHAR *v30; // r12
  unsigned __int8 v31; // al
  char *v32; // r8
  __int64 v33; // rax
  __int64 v34; // rbx
  char v35; // cl
  NL_ADDRESS_TYPE v36; // eax
  __int64 v37; // rdx
  int v38; // r14d
  __int16 v39; // cx
  __int16 v40; // cx
  int v41; // eax
  int v42; // [rsp+48h] [rbp-49h] BYREF
  int v43; // [rsp+4Ch] [rbp-45h]
  __int64 *v44; // [rsp+50h] [rbp-41h] BYREF
  unsigned __int64 v45; // [rsp+58h] [rbp-39h] BYREF
  __int64 v46; // [rsp+60h] [rbp-31h]
  __int64 v47; // [rsp+70h] [rbp-21h]
  const UCHAR *v48; // [rsp+78h] [rbp-19h]
  __int64 v49; // [rsp+80h] [rbp-11h]
  _QWORD *v50[2]; // [rsp+88h] [rbp-9h] BYREF
  _OWORD Storage[2]; // [rsp+98h] [rbp+7h] BYREF
  __int64 v52; // [rsp+B8h] [rbp+27h]

  v47 = *(_QWORD *)(a1 + 192);
  v44 = 0LL;
  v45 = 0LL;
  v52 = 0LL;
  v1 = (__int128 *)a1;
  NextHopFromPath = 0LL;
  v42 = 0;
  memset(Storage, 0, sizeof(Storage));
  do
  {
    v3 = *((_QWORD *)v1 + 1);
    if ( !v3 )
      goto LABEL_75;
    if ( *(int *)(v3 + 140) < 0 )
      goto LABEL_75;
    v4 = *((unsigned int *)v1 + 11);
    if ( !Ipv4Global[72 * v4 + 544] )
      goto LABEL_75;
    if ( (_DWORD)v4 != 43 )
      return;
    v5 = *((_QWORD *)v1 + 34);
    if ( *(_BYTE *)(v5 + 9) == 43 || (v6 = *((_DWORD *)v1 + 12), v6 != (unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF))) )
    {
      *(_DWORD *)(v3 + 140) = -1073741250;
      goto LABEL_75;
    }
    if ( dword_1C01FD754 != 2 )
    {
      v7 = *(struct _NET_BUFFER **)(v3 + 8);
      v8 = v6 - *((unsigned __int8 *)v1 + 304);
      NetioRetreatNetBufferList(*((_QWORD *)v1 + 1), v8, 0LL);
      DataBuffer = (const UCHAR *)NdisGetDataBuffer(v7, *((_DWORD *)v1 + 77), Storage, 1u, 0);
      v48 = DataBuffer;
      NetioAdvanceNetBufferList(v3, v8);
      v10 = DataBuffer[1];
      v11 = (unsigned int)DataBuffer[2] - 1;
      v43 = *((unsigned __int8 *)v1 + 304);
      if ( (unsigned __int8)v10 < 7u || (v49 = (unsigned int)v11, (unsigned int)v11 > (unsigned __int64)(v10 - 4)) )
      {
        v40 = *(_WORD *)(v5 + 6);
        if ( (__ROR2__(v40 & 0xFF1F, 8) & 0x1FFF) != 0 || (v40 & 0x20) != 0 )
          v41 = 44;
        else
          v41 = *(unsigned __int8 *)(v5 + 9);
        *((_DWORD *)v1 + 11) = v41;
        goto LABEL_75;
      }
      if ( *((_DWORD *)v1 + 62) == 1 )
      {
        v12 = &DataBuffer[v11];
        if ( IppIsInvalidSourceAddressStrict((__int64)Ipv4Global, (const IN6_ADDR *)&DataBuffer[v11])
          || (Ipv4UnicastAddressScope(&DataBuffer[v11]),
              v13 = Ipv4UnicastAddressScope(*((const UCHAR **)v1 + 30)),
              v14 < v13) )
        {
          IppSendError(0, (__int64)Ipv4Global, (__int64)v1, 0xCu, 0, _byteswap_ulong(v11 + v43 + 20), 0);
        }
        else
        {
          v15 = *((_QWORD *)v1 + 26);
          v16 = (__int64)&DataBuffer[v11];
          v17 = *(_QWORD *)(v15 + 8);
          v18 = *(_DWORD *)(v15 + 24) == 1;
          v46 = v17;
          if ( !v18 )
            v15 = 0LL;
          if ( (int)IppRouteToDestinationInternal(v47, v16, v17, v15, (__int64)&v44) < 0 )
          {
            NextHopFromPath = 0LL;
          }
          else
          {
            NextHopFromPath = IppGetNextHopFromPath((__int64)v44);
            v19 = v44;
            *((_DWORD *)v44 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( !*((_DWORD *)v19 + 20) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v19 + 20, 0xFFFFFFFF) == 1 )
              IppCleanupPathPrimitive((__int64)v44);
          }
          if ( NextHopFromPath )
          {
            if ( *(_DWORD *)NextHopFromPath == 1634496585 && *(_DWORD *)(NextHopFromPath + 24) != 1 )
              goto LABEL_41;
            if ( (*((_BYTE *)v1 + 177) & 0x10) == 0 )
              goto LABEL_30;
            RouteFromPath = IppGetRouteFromPath(v44);
            v24 = RouteFromPath;
            if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 144) )
            {
              IppDereferenceRoute(RouteFromPath);
              v17 = v46;
LABEL_30:
              if ( (*(_BYTE *)(v17 + 408) & 0x10) != 0
                || v17 == *(_QWORD *)(NextHopFromPath + 8)
                && v48[1] - (_DWORD)v11 == 4
                && *(_DWORD *)v12 == **((_DWORD **)v1 + 32) )
              {
                v25 = NetioAllocateAndReferenceCloneNetBufferList(v3, 0LL);
                v26 = v25;
                if ( v25 )
                {
                  IppCopyNetBufferListInfo(v25, v3);
                  v27 = *((unsigned int *)v1 + 12);
                  if ( (int)NetioRetreatNetBufferList(v26, v27, *(unsigned __int16 *)(v17 + 130)) < 0
                    || (NetioRetreatNetBufferList(v3, (unsigned int)v27, 0LL),
                        *((_DWORD *)v1 + 12) = 0,
                        RtlCopyMdlToMdl(
                          *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL),
                          *(unsigned int *)(*(_QWORD *)(v3 + 8) + 16LL),
                          *(_QWORD *)(*(_QWORD *)(v26 + 8) + 8LL),
                          *(unsigned int *)(*(_QWORD *)(v26 + 8) + 16LL),
                          v27,
                          &v45),
                        v45 < v27) )
                  {
                    NetioDereferenceNetBufferList(v26, 0LL);
                  }
                  else
                  {
                    v29 = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v26 + 8), v27, 0LL, 4u, 0);
                    v30 = (const UCHAR *)(v29 + 16);
                    v31 = v43;
                    *((_DWORD *)v29 + 4) = *(_DWORD *)v12;
                    v32 = &v29[v31];
                    *(_DWORD *)&v32[v49] = **((_DWORD **)v1 + 30);
                    v32[2] += 4;
                    v33 = IppCopyPacket((__int64)Ipv4Global, (__int128 **)v1);
                    v34 = v33;
                    if ( v33 )
                    {
                      v35 = *(_BYTE *)(v33 + 177);
                      *(_BYTE *)(v33 + 304) = *((_BYTE *)v1 + 304);
                      *(_BYTE *)(v33 + 177) ^= (*((_BYTE *)v1 + 177) ^ v35) & 0x10;
                      IppDereferenceLocalAddress(*(_QWORD *)(v33 + 208));
                      *(_QWORD *)(v34 + 208) = NextHopFromPath;
                      if ( *(_DWORD *)NextHopFromPath == 1634496585 )
                      {
                        CarAcquireCacheAwareReference(*(_QWORD *)(NextHopFromPath + 32), 1);
                      }
                      else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
                      {
                        _InterlockedIncrement((volatile signed __int32 *)(NextHopFromPath + 4));
                      }
                      *(_QWORD *)(v34 + 240) = v30;
                      v36 = Ipv4AddressType(v30);
                      v37 = v46;
                      *(_DWORD *)(v34 + 248) = v36;
                      LOBYTE(v36) = (*(_BYTE *)(v34 + 177) & 0x10) != 0;
                      *(_QWORD *)(v34 + 272) = v29;
                      *(_QWORD *)(v34 + 8) = v26;
                      if ( IppForwardPackets(
                             (__int64)Ipv4Global,
                             v37,
                             *(_QWORD *)(NextHopFromPath + 8),
                             v34,
                             NextHopFromPath,
                             1,
                             v36,
                             &v42) )
                      {
                        *((_BYTE *)v1 + 16) |= 2u;
                        if ( *(_DWORD *)NextHopFromPath == 1634496585 )
                        {
                          v39 = *((_WORD *)v29 + 3);
                          if ( (__ROR2__(v39 & 0xFF1F, 8) & 0x1FFF) != 0 || (v39 & 0x20) != 0 )
                          {
                            *((_DWORD *)v1 + 11) = 44;
                            IppCompleteAndFreePacketList(v34, 0);
                            goto LABEL_75;
                          }
                          v50[0] = (_QWORD *)v34;
                          v50[1] = (_QWORD *)v34;
                          IppReceiveHeaderBatch((__int64)Ipv4Global, v50);
                        }
                        else
                        {
                          IppFragmentPackets((__int64)Ipv4Global, (_QWORD *)v34);
                        }
                      }
                      else
                      {
                        v38 = v42;
                        if ( v42 != 257 && !(unsigned int)IppDiscardReceivedPackets((__int64)Ipv4Global, v42, v34, 0LL) )
                          IppSendErrorListForDiscardReason(0, Ipv4Global, (_QWORD *)v34, v38, 0);
                        IppCompleteAndFreePacketList(v34, 0);
                      }
                    }
                    else
                    {
                      NetioDereferenceNetBufferList(v26, 0LL);
                    }
                  }
                }
              }
              else
              {
                IppSendError(0, (__int64)Ipv4Global, (__int64)v1, 3u, 5u, 0, 0);
              }
              goto LABEL_41;
            }
            IppSendError(0, (__int64)Ipv4Global, (__int64)v1, 3u, 5u, 0, 0);
            if ( v24 )
              IppDereferenceRoute(v24);
          }
          else
          {
            IppSendError(0, (__int64)Ipv4Global, (__int64)v1, 3u, 5u, 0, 0);
          }
          PacketCount = IppGetPacketCount((_QWORD *)v3);
          *(_DWORD *)(v22 + v21 + 116) += PacketCount;
        }
      }
    }
LABEL_41:
    *((_DWORD *)v1 + 11) = 59;
    v28 = *((_QWORD *)v1 + 1);
    if ( v28 )
      *(_DWORD *)(v28 + 140) = -1073741285;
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
    v1 = *(__int128 **)v1;
  }
  while ( v1 );
}
