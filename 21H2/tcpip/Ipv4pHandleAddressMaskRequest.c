/*
 * XREFs of Ipv4pHandleAddressMaskRequest @ 0x1C018AD6C
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00A2480 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     NetioAdvanceNetBuffer @ 0x1C0041318 (NetioAdvanceNetBuffer.c)
 *     IppSendDatagramsCommon @ 0x1C00479D0 (IppSendDatagramsCommon.c)
 *     IppNetAllocate @ 0x1C009C540 (IppNetAllocate.c)
 *     IppRouteToDestinationInternal @ 0x1C00A2F64 (IppRouteToDestinationInternal.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WPP_SF_ @ 0x1C00F005C (WPP_SF_.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF__IPV4_ @ 0x1C018B770 (WPP_SF__IPV4_.c)
 *     ConvertLengthToIpv4Mask @ 0x1C01AFA10 (ConvertLengthToIpv4Mask.c)
 */

__int64 __fastcall Ipv4pHandleAddressMaskRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  struct _NET_BUFFER *v6; // rsi
  __int64 v7; // r8
  PDEVICE_OBJECT v8; // rcx
  __int64 result; // rax
  unsigned __int16 v10; // dx
  const IN_ADDR *v11; // rdi
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 *v16; // rbx
  _DWORD *v17; // rcx
  unsigned int v18; // r8d
  __int64 v19; // rdx
  _DWORD *v20; // rcx
  _WORD *v21; // r8
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 *v24; // r9
  __int64 v25; // rdx
  __int64 *v26; // rbx
  _DWORD *v27; // rcx
  unsigned int v28; // r8d
  __int64 v29; // rdx
  _DWORD *v30; // rcx
  void *v31; // rcx
  void *v32; // rcx
  __int64 v33[32]; // [rsp+30h] [rbp-A9h] BYREF
  ULONG Mask; // [rsp+148h] [rbp+6Fh] BYREF
  __int64 v35; // [rsp+150h] [rbp+77h] BYREF
  _WORD *v36; // [rsp+158h] [rbp+7Fh] BYREF

  v35 = 0LL;
  v36 = 0LL;
  memset(v33, 0, 0xC8uLL);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 208);
  Mask = 0;
  v6 = *(struct _NET_BUFFER **)(v4 + 8);
  v7 = *(_QWORD *)(v5 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v7 + 40LL) + 19705LL) )
  {
    v8 = WPP_GLOBAL_Control;
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 2) != 0 )
      {
        v10 = 14;
        return WPP_SF_(*((_QWORD *)v8 + 3), v10, (__int64)&WPP_cf9860fe5c3b3537da7702fd62720823_Traceguids);
      }
    }
    return result;
  }
  if ( v6->DataLength >= 0xC )
  {
    v11 = &in4addr_broadcast;
    if ( **(_DWORD **)(a2 + 256) )
      v11 = *(const IN_ADDR **)(a2 + 256);
    v12 = 0LL;
    if ( *(_DWORD *)(v5 + 24) == 1 )
      v12 = v5;
    if ( (int)IppRouteToDestinationInternal(*(_QWORD *)v7, (__int64)v11, v7, v12, (__int64)&v35) < 0 )
    {
      result = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 2) != 0 )
          return WPP_SF__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, v13, v11);
      }
      return result;
    }
    NetioAdvanceNetBuffer(v6, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    if ( (int)IppNetAllocate(v33, (PVOID *)&v36, 0x24u, 0xCu) >= 0 )
    {
      v21 = v36;
      v22 = v35;
      *v36 = 18;
      v21[2] = *(_WORD *)(a1 + 4);
      v21[3] = *(_WORD *)(a1 + 6);
      v21[1] = 0;
      if ( ConvertLengthToIpv4Mask(*(_DWORD *)(*(_QWORD *)v22 + 160LL), &Mask) < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_cf9860fe5c3b3537da7702fd62720823_Traceguids);
        }
        v25 = v35;
        *(_DWORD *)(v35 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( *(_DWORD *)(v25 + 80) )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 80), 0xFFFFFFFF) == 1 )
          {
            v26 = (__int64 *)v35;
            v27 = *(_DWORD **)(v35 + 160);
            if ( v27 )
            {
              v28 = *(_DWORD *)(v35 + 152);
              if ( v28 )
              {
                v29 = *(_QWORD *)(v35 + 160);
                if ( !*(_BYTE *)(v35 + 72) && !v27[29] && v28 > v27[30] )
                {
                  --v27[33];
                  v29 = v26[20];
                }
                --*(_DWORD *)(v29 + 124);
                v27 = (_DWORD *)v26[20];
              }
              IppDereferenceRoute((__int64)v27);
              v26[20] = 0LL;
            }
            v30 = (_DWORD *)v26[21];
            if ( v30 )
            {
              if ( *v30 == 1634496585 )
              {
                IppDereferenceLocalAddress((__int64)v30);
              }
              else if ( *v30 == 1701736521 )
              {
                IppDereferenceNeighbor((__int64)v30);
              }
              v26[21] = 0LL;
            }
            if ( *v26 )
              IppDereferenceLocalAddress(*v26);
            v31 = (void *)v26[22];
            if ( v31 )
              ExFreePoolWithTag(v31, 0x676E7049u);
            FsbFree(v26);
          }
          LOBYTE(v25) = 1;
          return NetioDereferenceNetBufferList(v33[0], v25);
        }
LABEL_67:
        KeBugCheck(0x1Cu);
      }
      *(_DWORD *)(v23 + 8) = Mask;
      LOWORD(v33[7]) = 1;
      v33[14] = *v24;
      LODWORD(v33[17]) = scopeid_unspecified;
      LOWORD(v33[6]) = 2;
      v33[18] = (__int64)v11;
      HIDWORD(v33[6]) = 0;
      IppSendDatagramsCommon(0LL, 0, (__int64)Ipv4Global, qword_1C01F9CE8, v33);
      ++dword_1C01FEDE0;
      ++dword_1C01FEE30;
    }
    else if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v14,
        L"IPv4 address mask reply packet (IPNG)");
    }
    v15 = v35;
    *(_DWORD *)(v35 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( *(_DWORD *)(v15 + 80) )
    {
      result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 80), 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        v16 = (__int64 *)v35;
        v17 = *(_DWORD **)(v35 + 160);
        if ( v17 )
        {
          v18 = *(_DWORD *)(v35 + 152);
          if ( v18 )
          {
            v19 = *(_QWORD *)(v35 + 160);
            if ( !*(_BYTE *)(v35 + 72) && !v17[29] && v18 > v17[30] )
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
        v32 = (void *)v16[22];
        if ( v32 )
          ExFreePoolWithTag(v32, 0x676E7049u);
        return FsbFree(v16);
      }
      return result;
    }
    goto LABEL_67;
  }
  v8 = WPP_GLOBAL_Control;
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 2) != 0 )
    {
      v10 = 15;
      return WPP_SF_(*((_QWORD *)v8 + 3), v10, (__int64)&WPP_cf9860fe5c3b3537da7702fd62720823_Traceguids);
    }
  }
  return result;
}
