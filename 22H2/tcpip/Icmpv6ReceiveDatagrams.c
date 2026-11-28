/*
 * XREFs of Icmpv6ReceiveDatagrams @ 0x1C005F7D0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0030574 (Ipv6pHandleRouterAdvertisement.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0049B20 (INETADDR_SETSOCKADDR.c)
 *     IppInspectLocalDatagramsIn @ 0x1C005FFF4 (IppInspectLocalDatagramsIn.c)
 *     IppHandleNeighborAdvertisement @ 0x1C00603E8 (IppHandleNeighborAdvertisement.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     Icmpv6pHandleError @ 0x1C00A08A0 (Icmpv6pHandleError.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A416C (Ipv6pHandleNeighborSolicitation.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     LogEtwIcmpDrop @ 0x1C017B138 (LogEtwIcmpDrop.c)
 *     McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer @ 0x1C017B2CC (McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer.c)
 *     Ipv6pHandleRedirect @ 0x1C0192488 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0192748 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pHandleMldQuery @ 0x1C0199BDC (Ipv6pHandleMldQuery.c)
 *     Ipv6pHandleMldReport @ 0x1C0199EEC (Ipv6pHandleMldReport.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C019A744 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019AAEC (Icmpv6pHandleEchoRequest.c)
 */

__int64 __fastcall Icmpv6ReceiveDatagrams(__int64 a1)
{
  int *v1; // rax
  __int64 v2; // rbx
  int v3; // r15d
  struct _NET_BUFFER *v4; // rsi
  unsigned int DataLength; // edi
  __int64 result; // rax
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned __int8 *DataBuffer; // rsi
  int v10; // edx
  __int64 v11; // rdi
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // r14d
  __int64 v15; // rcx
  __int64 v16; // rax
  __int128 *v17; // r14
  __int128 *v18; // r15
  __int16 v19; // r12
  UCHAR v20; // al
  int Value; // r11d
  int v22; // r13d
  int v23; // r9d
  int v24; // r8d
  int v25; // edx
  __int64 v26; // rdx
  __int64 v27; // r14
  struct _NET_BUFFER *v28; // rdi
  _BYTE *v29; // r13
  bool v30; // zf
  unsigned int v31; // r12d
  __int64 v32; // r8
  char *v33; // r15
  unsigned int v34; // edx
  int NdLinkLayerOptionAddress; // eax
  unsigned int CurrentMdlOffset; // ecx
  int v37; // r14d
  __int64 v38; // r9
  int v39; // [rsp+50h] [rbp-B8h]
  int v40; // [rsp+78h] [rbp-90h]
  char v41; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v42; // [rsp+80h] [rbp-88h] BYREF
  int v43; // [rsp+84h] [rbp-84h]
  __int64 v44; // [rsp+88h] [rbp-80h] BYREF
  __int64 v45; // [rsp+90h] [rbp-78h]
  __int64 v46; // [rsp+98h] [rbp-70h]
  __int64 Storage; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v48; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v49; // [rsp+B8h] [rbp-50h]
  _BYTE v50[128]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v51[128]; // [rsp+148h] [rbp+40h] BYREF
  char v52[32]; // [rsp+1C8h] [rbp+C0h] BYREF

  v1 = *(int **)(a1 + 192);
  Storage = 0LL;
  v2 = a1;
  v43 = 0;
  v3 = 0;
  if ( v1 )
  {
    v3 = *v1;
    v43 = *v1;
  }
  do
  {
    v4 = *(struct _NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL);
    ++dword_1C01F7F68;
    DataLength = v4->DataLength;
    if ( DataLength < 8 )
    {
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)Ipv6Global,
                 1,
                 256,
                 256,
                 1,
                 *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                 v3,
                 *(_QWORD *)(v2 + 24),
                 **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL));
LABEL_5:
      ++dword_1C01F7F6C;
      goto LABEL_74;
    }
    v7 = *(_QWORD *)(v2 + 24);
    if ( v7 )
      v8 = NetioPhComputePseudoHeaderChecksum(v7, **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL), 16LL);
    else
      v8 = 0;
    if ( (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum(v4, DataLength, v8) != 0xFFFF )
    {
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)Ipv6Global,
                 1,
                 256,
                 256,
                 2,
                 *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                 v3,
                 *(_QWORD *)(v2 + 24),
                 **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL));
      goto LABEL_5;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    v10 = 0;
    v11 = *DataBuffer;
    ++*(_DWORD *)&Ipv6Global[4 * v11 + 20336];
    v12 = *(_QWORD *)(v2 + 216);
    if ( (*(_BYTE *)(v2 + 176) & 0x10) == 0 )
      v10 = *(_DWORD *)(v12 + 24);
    result = IppInspectLocalDatagramsIn(
               41,
               *(_QWORD *)(v2 + 208),
               *(_QWORD *)(v2 + 24),
               *(_QWORD *)(v12 + 8),
               v10,
               *(_BYTE *)(v2 + 16) & 1,
               58,
               (__int64)DataBuffer,
               *(_DWORD *)(v2 + 48),
               v39,
               qword_1C01FEE10,
               v2,
               *(_QWORD *)(v2 + 8));
    v14 = result;
    if ( (int)result < 1 )
    {
      if ( (*(_BYTE *)(v2 + 176) & 0x10) != 0 && (unsigned __int8)(v11 + 123) <= 4u )
      {
        *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
        result = LogEtwIcmpDrop(
                   (unsigned int)Ipv6Global,
                   1,
                   v11,
                   DataBuffer[1],
                   4,
                   *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                   v3,
                   *(_QWORD *)(v2 + 24),
                   **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL));
        goto LABEL_74;
      }
      v16 = *(_QWORD *)v2;
      v17 = *(__int128 **)(v2 + 24);
      *(_QWORD *)v2 = 0LL;
      v46 = v16;
      v41 = DataBuffer[1];
      v18 = **(__int128 ***)(*(_QWORD *)(v2 + 208) + 16LL);
      if ( (byte_1C0206DA6 & 8) != 0 )
      {
        memset(v51, 0, sizeof(v51));
        memset(v50, 0, sizeof(v50));
        v19 = word_1C01F301C;
        v20 = SOCKADDR_SIZE(word_1C01F301C);
        Value = scopeid_unspecified.Value;
        v22 = v20;
        v42 = v20;
        if ( v17 )
          INETADDR_SETSOCKADDR(v19, (__int64)v51, v17, scopeid_unspecified.Value, 0);
        else
          v22 = 0;
        if ( v18 )
        {
          INETADDR_SETSOCKADDR(v19, (__int64)v50, v18, Value, 0);
          v13 = v42;
        }
        else
        {
          v13 = 0LL;
        }
        if ( dword_1C01FED64 == 1 )
        {
          v23 = 58;
          if ( v19 == 2 )
            v23 = 1;
          McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v43,
            (unsigned int)v50,
            v23,
            1,
            v11,
            v41,
            v43,
            v22,
            (__int64)v51,
            v13,
            (__int64)v50);
        }
      }
      if ( (v11 & 0x80u) == 0LL )
      {
        Icmpv6pHandleError(DataBuffer, v2);
LABEL_34:
        result = v46;
        *(_QWORD *)v2 = v46;
        goto LABEL_74;
      }
      v42 = 43;
      v40 = v11;
      v24 = v11;
      switch ( (_DWORD)v11 )
      {
        case 0x80:
          Icmpv6pHandleEchoRequest(DataBuffer, v2, 128LL);
          break;
        case 0x81:
          Icmpv6pHandleEchoReplyAndError(*DataBuffer, DataBuffer[1], *((_DWORD *)DataBuffer + 1), v2, 0LL);
          break;
        case 0x82:
          Ipv6pHandleMldQuery(v2, v13, 130LL);
          break;
        case 0x83:
          Ipv6pHandleMldReport(v2, v13, 131LL);
          break;
        case 0x85:
          Ipv6pHandleRouterSolicitation(DataBuffer, v2, &v42);
          break;
        case 0x86:
          Ipv6pHandleRouterAdvertisement((__int64)DataBuffer, (_QWORD *)v2, &v42);
          break;
        case 0x87:
          Ipv6pHandleNeighborSolicitation(DataBuffer, v2, 135LL);
          break;
        case 0x88:
          v26 = *(_QWORD *)(v2 + 8);
          v45 = *(_QWORD *)(v2 + 216);
          v27 = *(_QWORD *)(v45 + 8);
          v28 = *(struct _NET_BUFFER **)(v26 + 8);
          v29 = **(_BYTE ***)(*(_QWORD *)(v2 + 208) + 16LL);
          v30 = (*(_BYTE *)(v2 + 176) & 8) == 0;
          v48 = 0LL;
          v49 = 0LL;
          v31 = *(unsigned __int8 *)(*(_QWORD *)(v27 + 48) + 10LL);
          v44 = 0LL;
          if ( !v30
            || (*(_BYTE *)(v2 + 179) & 1) != 0
            || *(_BYTE *)(*(_QWORD *)(v2 + 272) + 7LL) != 0xFF
            || DataBuffer[1]
            || v28->DataLength < 0x18 )
          {
            *(_DWORD *)(v26 + 140) = -1073741285;
          }
          else
          {
            v33 = (char *)NdisGetDataBuffer(v28, 0x18u, &v48, 1u, 0);
            v34 = v28->CurrentMdlOffset + 24;
            if ( v34 >= *(_DWORD *)(v28->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v28, 0x18u, 0, 0LL);
            }
            else
            {
              v28->DataOffset += 24;
              v28->DataLength -= 24;
              v28->CurrentMdlOffset = v34;
            }
            LOBYTE(v32) = (*(_DWORD *)(*(_QWORD *)(v27 + 48) + 36LL) & 0x210) == 16;
            NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v28, 2LL, v32, v31, &v44, v52);
            CurrentMdlOffset = v28->CurrentMdlOffset;
            v37 = NdLinkLayerOptionAddress;
            if ( CurrentMdlOffset < 0x18 )
            {
              NdisRetreatNetBufferDataStart(v28, 0x18u, 0, NetioAllocateMdl);
            }
            else
            {
              v28->DataOffset -= 24;
              v28->DataLength += 24;
              v28->CurrentMdlOffset = CurrentMdlOffset - 24;
            }
            if ( (int)(v37 + 0x80000000) >= 0 && v37 != -1073741275
              || (v38 = *((unsigned int *)DataBuffer + 1), *v29 == 0xFF) && (v38 & 0x40) != 0 )
            {
              v24 = v40;
              *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
            }
            else
            {
              IppHandleNeighborAdvertisement(v45, v44, v33 + 8, v38);
              v24 = v40;
              *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = 0;
            }
          }
LABEL_72:
          v25 = v42;
          if ( v42 == 43 )
            goto LABEL_34;
LABEL_73:
          LogEtwIcmpDrop(
            (unsigned int)Ipv6Global,
            1,
            v24,
            DataBuffer[1],
            v25,
            *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
            v43,
            *(_QWORD *)(v2 + 24),
            **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL));
          goto LABEL_34;
        case 0x89:
          Ipv6pHandleRedirect(DataBuffer, v2, 137LL);
          break;
        default:
          v25 = 5;
          *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741250;
          v42 = 5;
          goto LABEL_73;
      }
      v24 = v11;
      goto LABEL_72;
    }
    v15 = (unsigned int)(result - 1);
    if ( (unsigned int)v15 <= 1 )
    {
      LODWORD(v15) = HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(192 * v15 + qword_1C01F7F60 + 176);
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1071513340;
      LogEtwIcmpDrop(
        (unsigned int)Ipv6Global,
        1,
        v11,
        DataBuffer[1],
        3,
        *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
        v3,
        *(_QWORD *)(v2 + 24),
        **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL));
      result = 2LL;
      if ( v14 == 2 && (v11 & 0x80u) != 0LL )
      {
        result = *(_QWORD *)(v2 + 8);
        *(_DWORD *)(result + 140) = -1073741790;
      }
    }
LABEL_74:
    v2 = *(_QWORD *)v2;
    v3 = v43;
  }
  while ( v2 );
  return result;
}
