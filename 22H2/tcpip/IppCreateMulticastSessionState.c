/*
 * XREFs of IppCreateMulticastSessionState @ 0x1C0097814
 * Callers:
 *     IppProcessJoinRequest @ 0x1C00975F4 (IppProcessJoinRequest.c)
 *     IppProcessAddSource @ 0x1C015F230 (IppProcessAddSource.c)
 *     IppProcessSetMulticastFilter @ 0x1C015F610 (IppProcessSetMulticastFilter.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C002C230 (IppFindInterfaceByIndex.c)
 *     IppJoinPath @ 0x1C00415C0 (IppJoinPath.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     IppMulticastTraceError @ 0x1C0094328 (IppMulticastTraceError.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C00964E0 (IppCreateMulticastSessionStateComplete.c)
 *     IppDestroyMulticastSessionState @ 0x1C009673C (IppDestroyMulticastSessionState.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C00979A4 (IppFindOrCreateLocalMulticastAddress.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C0097BA8 (IppAddSourcesToMulticastSessionState.c)
 *     IppDereferenceRoute @ 0x1C00A17DC (IppDereferenceRoute.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x1C0165D64 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppCreateMulticastSessionState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // rsi
  char v13; // bl
  int v15; // r12d
  volatile signed __int32 *InterfaceByIndex; // rbp
  int v17; // r8d
  _QWORD *PoolWithTagPriority; // rdi
  __int64 v19; // r8
  void *v20; // rax
  __int64 v21; // rbx
  int v22; // r9d
  int v23; // r8d
  int v24; // eax
  int MulticastSessionStateComplete; // esi
  __int64 result; // rax
  __int64 v27; // rdx
  bool v28; // zf
  __int64 *v29; // rbx
  _DWORD *v30; // rcx
  unsigned int v31; // edx
  __int64 v32; // rax
  _DWORD *v33; // rcx
  void *v34; // rcx
  size_t Size; // [rsp+20h] [rbp-F8h]
  _QWORD v36[20]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+120h] [rbp+8h] BYREF

  v37 = 0LL;
  v11 = *(_QWORD *)(a3 + 40);
  v13 = a5;
  v15 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL);
  if ( a5 )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(a3, a5);
    if ( InterfaceByIndex )
      goto LABEL_3;
    if ( dword_1C01FED64 == 1 && (byte_1C0206DAC & 8) != 0 )
      McTemplateK0qqqqbr3qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_IP_MULTICAST_ERROR,
        v17,
        3,
        0,
        0,
        a4 != 0LL ? 0x10 : 0,
        (__int64)a4,
        v13,
        65);
    return 3221225793LL;
  }
  else
  {
    memset(v36, 0, 0x98uLL);
    v36[0] = a3;
    v36[8] = a4;
    result = IppJoinPath(v11, (__int64)v36);
    if ( (int)result >= 0 )
    {
      InterfaceByIndex = *(volatile signed __int32 **)(*(_QWORD *)v36[15] + 8LL);
      _InterlockedIncrement(InterfaceByIndex + 38);
      v27 = v36[15];
      v28 = *(_DWORD *)(v36[15] + 80LL) == 0;
      *(_DWORD *)(v36[15] + 84LL) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v28 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 80), 0xFFFFFFFF) == 1 )
      {
        v29 = (__int64 *)v36[15];
        v30 = *(_DWORD **)(v36[15] + 160LL);
        if ( v30 )
        {
          v31 = *(_DWORD *)(v36[15] + 152LL);
          if ( v31 )
          {
            v32 = *(_QWORD *)(v36[15] + 160LL);
            if ( !*(_BYTE *)(v36[15] + 72LL) && !v30[29] && v31 > v30[30] )
            {
              --v30[33];
              v32 = v29[20];
            }
            --*(_DWORD *)(v32 + 124);
            v30 = (_DWORD *)v29[20];
          }
          IppDereferenceRoute(v30);
          v29[20] = 0LL;
        }
        v33 = (_DWORD *)v29[21];
        if ( v33 )
        {
          if ( *v33 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v33);
          }
          else if ( *v33 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v33);
          }
          v29[21] = 0LL;
        }
        if ( *v29 )
          IppDereferenceLocalAddress(*v29);
        v34 = (void *)v29[22];
        if ( v34 )
          ExFreePoolWithTag(v34, 0x676E7049u);
        FsbFree(v29);
      }
LABEL_3:
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E7049u, LowPoolPriority);
      if ( PoolWithTagPriority )
      {
        v20 = (void *)FsbAllocate(MulticastSessionStatePool);
        v21 = (__int64)v20;
        if ( v20 )
        {
          memset(v20, 0, 0x40uLL);
          v22 = a8;
          v23 = a7;
          *(_DWORD *)(v21 + 24) = a6;
          *(_QWORD *)(v21 + 40) = v21 + 32;
          *(_QWORD *)(v21 + 32) = v21 + 32;
          *(_QWORD *)(v21 + 16) = a2;
          LODWORD(Size) = v15;
          v24 = IppAddSourcesToMulticastSessionState(v11, v21, v23, v22, Size);
          MulticastSessionStateComplete = v24;
          if ( v24 >= 0 )
          {
            PoolWithTagPriority[1] = a9;
            PoolWithTagPriority[2] = a10;
            *PoolWithTagPriority = v21;
            MulticastSessionStateComplete = IppFindOrCreateLocalMulticastAddress(
                                              a4,
                                              InterfaceByIndex,
                                              PoolWithTagPriority,
                                              &v37);
            IppDereferenceInterface((PVOID)InterfaceByIndex);
            if ( MulticastSessionStateComplete != 259 )
            {
              if ( MulticastSessionStateComplete < 0 )
              {
                IppMulticastTraceError(6, InterfaceByIndex, a4, 0, MulticastSessionStateComplete);
                IppDestroyMulticastSessionState(v21);
              }
              else
              {
                MulticastSessionStateComplete = IppCreateMulticastSessionStateComplete(
                                                  v37,
                                                  v21,
                                                  MulticastSessionStateComplete);
              }
              ExFreePoolWithTag(PoolWithTagPriority, 0);
            }
            return (unsigned int)MulticastSessionStateComplete;
          }
          IppMulticastTraceError(5, InterfaceByIndex, a4, a7, v24);
          ExFreePoolWithTag(PoolWithTagPriority, 0);
          IppDestroyMulticastSessionState(v21);
LABEL_44:
          IppDereferenceInterface((PVOID)InterfaceByIndex);
          return (unsigned int)MulticastSessionStateComplete;
        }
        ExFreePoolWithTag(PoolWithTagPriority, 0);
      }
      if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v19,
          L"multicast session state (IPNG)");
      MulticastSessionStateComplete = -1073741670;
      goto LABEL_44;
    }
  }
  return result;
}
