/*
 * XREFs of Ipv4pHandleTimestampRequest @ 0x1C018B1F4
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C0096110 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002E720 (NetioAdvanceNetBuffer.c)
 *     IppSendDatagramsCommon @ 0x1C0033960 (IppSendDatagramsCommon.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppGetNextHopFromPath @ 0x1C006C39C (IppGetNextHopFromPath.c)
 *     IppDereferenceNeighbor @ 0x1C006DC40 (IppDereferenceNeighbor.c)
 *     IppNetAllocate @ 0x1C0090EE0 (IppNetAllocate.c)
 *     IppRouteToDestinationInternal @ 0x1C0096BF4 (IppRouteToDestinationInternal.c)
 *     IppDereferenceRoute @ 0x1C00974CC (IppDereferenceRoute.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WPP_SF_ @ 0x1C00F00DC (WPP_SF_.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppGetMillisecondsFromMidnight @ 0x1C0167B80 (IppGetMillisecondsFromMidnight.c)
 *     WPP_SF__IPV4_ @ 0x1C018B6C0 (WPP_SF__IPV4_.c)
 */

__int64 __fastcall Ipv4pHandleTimestampRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rax
  _QWORD *v7; // rcx
  struct _NET_BUFFER *v8; // r15
  __int64 v9; // r14
  PDEVICE_OBJECT v10; // rcx
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 *v14; // r12
  _DWORD *NextHopFromPath; // rax
  _DWORD *v16; // rbx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 *v20; // rbx
  _DWORD *v21; // rcx
  unsigned int v22; // r8d
  __int64 v23; // rdx
  _DWORD *v24; // rcx
  _WORD *v25; // rbx
  int MillisecondsFromMidnight; // eax
  void *v27; // rcx
  __int64 v28[32]; // [rsp+30h] [rbp-A9h] BYREF
  _WORD *v29; // [rsp+148h] [rbp+6Fh] BYREF
  __int64 v30; // [rsp+150h] [rbp+77h] BYREF
  __int64 v31; // [rsp+158h] [rbp+7Fh] BYREF

  v30 = 0LL;
  v29 = 0LL;
  memset(v28, 0, 0xC8uLL);
  v5 = *(_QWORD *)(a2 + 208);
  v6 = *(_QWORD *)(a2 + 8);
  v7 = *(_QWORD **)(v5 + 8);
  v31 = 0LL;
  v8 = *(struct _NET_BUFFER **)(v6 + 8);
  *(_DWORD *)(v6 + 140) = 0;
  v9 = *(_QWORD *)(a2 + 256);
  if ( *(_DWORD *)(v5 + 24) != 1 )
  {
    v10 = WPP_GLOBAL_Control;
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 2) != 0 )
      {
        v12 = 10LL;
        v13 = **(_QWORD **)(v5 + 16);
        return WPP_SF__IPV4_(*((_QWORD *)v10 + 3), v12, v4, v13);
      }
    }
    return result;
  }
  if ( v8->DataLength < 0x14 )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 2) != 0 )
        return WPP_SF_(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 0xBu,
                 (__int64)&WPP_7f2a7106338d32b8d0053100dfa81368_Traceguids);
    }
    return result;
  }
  if ( (int)IppRouteToDestinationInternal(*v7, *(_QWORD *)(a2 + 256), (__int64)v7, v5, (__int64)&v30) >= 0 )
  {
    v14 = (__int64 *)v30;
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath(v30);
    v16 = NextHopFromPath;
    if ( NextHopFromPath )
    {
      v17 = *NextHopFromPath;
      if ( v17 == 1634496585 )
      {
        if ( v16[6] == 4 )
        {
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) == 0
            || (WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xDu,
                  (__int64)&WPP_7f2a7106338d32b8d0053100dfa81368_Traceguids),
                *v16 == 1634496585) )
          {
            IppDereferenceLocalAddress((__int64)v16);
          }
          else if ( *v16 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v16);
          }
          v18 = v30;
          *(_DWORD *)(v30 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( *(_DWORD *)(v18 + 80) )
          {
LABEL_37:
            result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 80), 0xFFFFFFFF);
            if ( (_DWORD)result == 1 )
            {
              v20 = (__int64 *)v30;
              v21 = *(_DWORD **)(v30 + 160);
              if ( v21 )
              {
                v22 = *(_DWORD *)(v30 + 152);
                if ( v22 )
                {
                  v23 = *(_QWORD *)(v30 + 160);
                  if ( !*(_BYTE *)(v30 + 72) && !v21[29] && v22 > v21[30] )
                  {
                    --v21[33];
                    v23 = v20[20];
                  }
                  --*(_DWORD *)(v23 + 124);
                  v21 = (_DWORD *)v20[20];
                }
                IppDereferenceRoute((__int64)v21);
                v20[20] = 0LL;
              }
              v24 = (_DWORD *)v20[21];
              if ( v24 )
              {
                if ( *v24 == 1634496585 )
                {
                  IppDereferenceLocalAddress((__int64)v24);
                }
                else if ( *v24 == 1701736521 )
                {
                  IppDereferenceNeighbor((__int64)v24);
                }
                v20[21] = 0LL;
              }
              if ( *v20 )
                IppDereferenceLocalAddress(*v20);
              v27 = (void *)v20[22];
              if ( v27 )
                ExFreePoolWithTag(v27, 0x676E7049u);
              return FsbFree(v20);
            }
            return result;
          }
LABEL_51:
          KeBugCheck(0x1Cu);
        }
        IppDereferenceLocalAddress((__int64)v16);
      }
      else if ( v17 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v16);
      }
    }
    NetioAdvanceNetBuffer(v8, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    if ( (int)IppNetAllocate(v28, (PVOID *)&v29, 0x24u, 0x14u) >= 0 )
    {
      v25 = v29;
      *v29 = 14;
      v25[2] = *(_WORD *)(a1 + 4);
      v25[3] = *(_WORD *)(a1 + 6);
      v25[1] = 0;
      RtlCopyMdlToBuffer(v8->MdlChain, v8->DataOffset, v25 + 4, 4LL, &v31);
      MillisecondsFromMidnight = IppGetMillisecondsFromMidnight();
      *((_DWORD *)v25 + 3) = MillisecondsFromMidnight;
      *((_DWORD *)v25 + 4) = MillisecondsFromMidnight;
      LOWORD(v28[7]) = 1;
      v28[14] = *v14;
      LODWORD(v28[17]) = scopeid_unspecified;
      LOWORD(v28[6]) = 2;
      v28[18] = v9;
      HIDWORD(v28[6]) = 0;
      IppSendDatagramsCommon(0LL, 0, (__int64)Ipv4Global, qword_1C01F9490, v28);
      ++dword_1C01FDD68;
      ++dword_1C01FDDA8;
    }
    else if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v19,
        L"IPv4 timestamp reply packet (IPNG)");
    }
    v18 = v30;
    *(_DWORD *)(v30 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( *(_DWORD *)(v18 + 80) )
      goto LABEL_37;
    goto LABEL_51;
  }
  v10 = WPP_GLOBAL_Control;
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 2) != 0 )
    {
      v12 = 12LL;
      v13 = v9;
      return WPP_SF__IPV4_(*((_QWORD *)v10 + 3), v12, v4, v13);
    }
  }
  return result;
}
