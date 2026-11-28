/*
 * XREFs of Icmpv6pHandleEchoRequest @ 0x1C019C58C
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0033770 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppSendControl @ 0x1C0031B8C (IppSendControl.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     NetioAdvanceNetBuffer @ 0x1C0041318 (NetioAdvanceNetBuffer.c)
 *     IppNetAllocate @ 0x1C009C540 (IppNetAllocate.c)
 *     IppRouteToDestinationInternal @ 0x1C00A2F64 (IppRouteToDestinationInternal.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     LogEtwIcmpDrop @ 0x1C017CA78 (LogEtwIcmpDrop.c)
 */

void __fastcall Icmpv6pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rcx
  int **v6; // r10
  __int64 v7; // r15
  int v8; // esi
  int v9; // eax
  __int64 v10; // r9
  int v11; // eax
  int v12; // eax
  __int64 v13; // r8
  char v14; // di
  __int64 v15; // rdx
  __int64 *v16; // rbx
  _DWORD *v17; // rcx
  unsigned int v18; // r8d
  __int64 v19; // rax
  _DWORD *v20; // rcx
  __int64 v21; // rcx
  int v22; // eax
  void *v23; // rcx
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27[26]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v28; // [rsp+140h] [rbp+40h] BYREF

  v2 = *(_QWORD *)(a2 + 208);
  v24 = 0LL;
  v4 = *(_QWORD *)(a2 + 8);
  v25 = 0LL;
  v6 = *(int ***)(v2 + 8);
  v26 = 0LL;
  v7 = *(_QWORD *)(v4 + 8);
  v8 = **v6;
  *(_DWORD *)(v4 + 140) = 0;
  v28 = *(_OWORD *)*(_QWORD *)(a2 + 256);
  v9 = *(_DWORD *)(v2 + 24);
  if ( v9 == 3 )
  {
    LogEtwIcmpDrop((__int64)Ipv6Global, 1, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), 10, 7, v8, &v28, **(__int128 ***)(v2 + 16));
  }
  else
  {
    v10 = v2;
    if ( v9 != 1 )
      v10 = 0LL;
    v11 = IppRouteToDestinationInternal((int)*v6, (__int64)&v28, (__int64)v6, v10, (__int64)&v24);
    if ( v11 >= 0 )
    {
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL), 8u);
      *(_DWORD *)(a2 + 48) += 8;
      memset(v27, 0, sizeof(v27));
      v12 = IppNetAllocate(v27, &v25, 0x40u, *(_DWORD *)(v7 + 24));
      v14 = v12;
      if ( v12 >= 0 )
      {
        RtlCopyMdlToBuffer(*(_QWORD *)(v7 + 32), *(unsigned int *)(v7 + 40), v25, *(unsigned int *)(v7 + 24), &v26);
        v21 = *(_QWORD *)v24;
        v27[18] = (__int64)&v28;
        LODWORD(v27[17]) = scopeid_unspecified;
        v22 = *(_DWORD *)(a1 + 4);
        v27[14] = v21;
        HIDWORD(v27[25]) = v22;
        LOBYTE(v27[25]) = -127;
        IppSendControl(0, (__int64)Ipv6Global, (__int64)v27);
      }
      else
      {
        if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v13,
            L"IPv6 echo reply packet (IPNG)");
        LogEtwIcmpDrop((__int64)Ipv6Global, 0, 129, 0, 0, v14, v8, **(__int128 ***)(v2 + 16), &v28);
      }
      v15 = v24;
      *(_DWORD *)(v24 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( !*(_DWORD *)(v15 + 80) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 80), 0xFFFFFFFF) == 1 )
      {
        v16 = (__int64 *)v24;
        v17 = *(_DWORD **)(v24 + 160);
        if ( v17 )
        {
          v18 = *(_DWORD *)(v24 + 152);
          if ( v18 )
          {
            v19 = *(_QWORD *)(v24 + 160);
            if ( !*(_BYTE *)(v24 + 72) && !v17[29] && v18 > v17[30] )
            {
              --v17[33];
              v19 = v16[20];
            }
            --*(_DWORD *)(v19 + 124);
            v17 = (_DWORD *)v16[20];
          }
          IppDereferenceRoute((__int64)v17);
          v16[20] = 0LL;
        }
        v20 = (_DWORD *)v16[21];
        if ( v20 )
        {
          if ( *v20 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v20);
          }
          else if ( *v20 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v20);
          }
          v16[21] = 0LL;
        }
        if ( *v16 )
          IppDereferenceLocalAddress(*v16);
        v23 = (void *)v16[22];
        if ( v23 )
          ExFreePoolWithTag(v23, 0x676E7049u);
        FsbFree(v16);
      }
    }
    else
    {
      LogEtwIcmpDrop((__int64)Ipv6Global, 0, 129, 0, 13, v11, v8, **(__int128 ***)(v2 + 16), &v28);
    }
  }
}
