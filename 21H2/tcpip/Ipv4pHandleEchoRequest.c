/*
 * XREFs of Ipv4pHandleEchoRequest @ 0x1C00A2CE8
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00A2480 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppGetNextHopFromPath @ 0x1C00319D4 (IppGetNextHopFromPath.c)
 *     IppSendControl @ 0x1C0031B8C (IppSendControl.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppGetAncillaryDataLength @ 0x1C00391C0 (IppGetAncillaryDataLength.c)
 *     NetioAdvanceNetBuffer @ 0x1C0041318 (NetioAdvanceNetBuffer.c)
 *     IppInternalQueryAncillaryData @ 0x1C007C030 (IppInternalQueryAncillaryData.c)
 *     IppNetAllocate @ 0x1C009C540 (IppNetAllocate.c)
 *     IppRouteToDestinationInternal @ 0x1C00A2F64 (IppRouteToDestinationInternal.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     IpNlpReverseRoutingHeader @ 0x1C01606F4 (IpNlpReverseRoutingHeader.c)
 *     LogEtwIcmpDrop @ 0x1C017CA78 (LogEtwIcmpDrop.c)
 */

void __fastcall Ipv4pHandleEchoRequest(unsigned __int8 *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  char *v6; // r12
  int v7; // r15d
  _QWORD *v8; // r10
  struct _NET_BUFFER *v9; // rcx
  int *v10; // rax
  int v11; // ecx
  __int64 v12; // r14
  int v13; // r9d
  int v14; // eax
  _DWORD *NextHopFromPath; // rax
  _DWORD *v16; // rbx
  int v17; // eax
  int v18; // ebx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 *v21; // rbx
  _DWORD *v22; // rcx
  _DWORD *v23; // rcx
  void *v24; // rcx
  size_t v25; // rbx
  char *PoolWithTag; // rax
  __int64 v27; // r8
  int v28; // eax
  unsigned int v29; // edx
  __int64 v30; // rax
  struct _NET_BUFFER *v31; // [rsp+50h] [rbp-B0h]
  PVOID v32; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v33; // [rsp+60h] [rbp-A0h]
  __int64 v34; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v35[2]; // [rsp+70h] [rbp-90h] BYREF
  char *v36; // [rsp+78h] [rbp-88h]
  __int64 v37[34]; // [rsp+80h] [rbp-80h] BYREF
  SIZE_T NumberOfBytes; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v40; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v41; // [rsp+1B8h] [rbp+B8h] BYREF

  v41 = 0LL;
  memset(v37, 0, 0xD0uLL);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 208);
  v6 = 0LL;
  v32 = 0LL;
  v7 = 0;
  v8 = *(_QWORD **)(v5 + 8);
  v34 = 0LL;
  v9 = *(struct _NET_BUFFER **)(v4 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  v10 = *(int **)(a2 + 192);
  v33 = v8;
  v31 = v9;
  if ( v10 )
    v7 = *v10;
  v11 = *(_DWORD *)(v5 + 24);
  v12 = *(_QWORD *)(a2 + 256);
  if ( (unsigned int)(v11 - 3) <= 1 )
  {
    LogEtwIcmpDrop((unsigned int)Ipv4Global, 1, *a1, a1[1], 10, -1073741305, v7, v12, **(_QWORD **)(v5 + 16));
    return;
  }
  if ( !*(_BYTE *)(a2 + 304) )
    goto LABEL_5;
  LODWORD(NumberOfBytes) = 0;
  v35[1] = 0;
  IppGetAncillaryDataLength((__int64)Ipv4Global, IcmpEchoRequestSessionState, a2, 0, (unsigned int *)&NumberOfBytes);
  v25 = (unsigned int)NumberOfBytes;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x676E7049u);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v25);
    v40 = v25;
    v28 = IppInternalQueryAncillaryData((__int64)Ipv4Global, a2, IcmpEchoRequestSessionState, &v40, v6);
    if ( v28 < 0 )
    {
      LogEtwIcmpDrop((unsigned int)Ipv4Global, 0, 0, 0, 16, v28, v7, **(_QWORD **)(v5 + 16), v12);
      goto LABEL_16;
    }
    v35[0] = 0;
    v36 = v6 + 16;
    IpNlpReverseRoutingHeader(v35);
    v8 = v33;
    v37[10] = (__int64)v6;
    LODWORD(v37[9]) = v25;
    v11 = *(_DWORD *)(v5 + 24);
LABEL_5:
    v13 = v5;
    if ( v11 != 1 )
      v13 = 0;
    v14 = IppRouteToDestinationInternal(*v8, v12, (_DWORD)v8, v13, (__int64)&v41);
    if ( v14 >= 0 )
    {
      NextHopFromPath = (_DWORD *)IppGetNextHopFromPath(v41);
      v16 = NextHopFromPath;
      if ( NextHopFromPath )
      {
        v17 = *NextHopFromPath;
        if ( v17 == 1634496585 )
        {
          if ( v16[6] == 4 )
          {
            LogEtwIcmpDrop((unsigned int)Ipv4Global, 0, 0, 0, 10, -1073741305, v7, **(_QWORD **)(v5 + 16), v12);
            if ( *v16 == 1634496585 )
            {
              IppDereferenceLocalAddress((__int64)v16);
            }
            else if ( *v16 == 1701736521 )
            {
              IppDereferenceNeighbor((__int64)v16);
            }
            goto LABEL_14;
          }
          IppDereferenceLocalAddress((__int64)v16);
        }
        else if ( v17 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v16);
        }
      }
      NetioAdvanceNetBuffer(v31, 8u);
      *(_DWORD *)(a2 + 48) += 8;
      v18 = IppNetAllocate(v37, &v32, 0x2Cu, v31->DataLength);
      if ( v18 < 0 )
      {
        if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v19,
            L"IPv4 echo reply packet (IPNG)");
        LogEtwIcmpDrop((unsigned int)Ipv4Global, 0, 0, 0, 0, v18, v7, **(_QWORD **)(v5 + 16), v12);
      }
      else
      {
        RtlCopyMdlToBuffer(v31->MdlChain, v31->DataOffset, v32, v31->DataLength, &v34);
        v37[14] = *(_QWORD *)v41;
        LODWORD(v37[17]) = scopeid_unspecified;
        LOBYTE(v37[25]) = 0;
        v37[18] = v12;
        HIDWORD(v37[25]) = *((_DWORD *)a1 + 1);
        IppSendControl(0, (__int64)Ipv4Global, (__int64)v37);
      }
LABEL_14:
      v20 = v41;
      *(_DWORD *)(v41 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( !*(_DWORD *)(v20 + 80) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 80), 0xFFFFFFFF) == 1 )
      {
        v21 = (__int64 *)v41;
        v22 = *(_DWORD **)(v41 + 160);
        if ( v22 )
        {
          v29 = *(_DWORD *)(v41 + 152);
          if ( v29 )
          {
            v30 = *(_QWORD *)(v41 + 160);
            if ( !*(_BYTE *)(v41 + 72) && !v22[29] && v29 > v22[30] )
            {
              --v22[33];
              v30 = v21[20];
            }
            --*(_DWORD *)(v30 + 124);
            v22 = (_DWORD *)v21[20];
          }
          IppDereferenceRoute(v22);
          v21[20] = 0LL;
        }
        v23 = (_DWORD *)v21[21];
        if ( v23 )
        {
          if ( *v23 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v23);
          }
          else if ( *v23 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v23);
          }
          v21[21] = 0LL;
        }
        if ( *v21 )
          IppDereferenceLocalAddress(*v21);
        v24 = (void *)v21[22];
        if ( v24 )
          ExFreePoolWithTag(v24, 0x676E7049u);
        FsbFree(v21);
      }
      goto LABEL_16;
    }
    LogEtwIcmpDrop((unsigned int)Ipv4Global, 0, 0, 0, 13, v14, v7, **(_QWORD **)(v5 + 16), v12);
LABEL_16:
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
    return;
  }
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v27,
      L"ICMP echo reply ancillary data (IPNG)");
  LogEtwIcmpDrop((unsigned int)Ipv4Global, 0, 0, 0, 0, -1073741670, v7, **(_QWORD **)(v5 + 16), v12);
}
