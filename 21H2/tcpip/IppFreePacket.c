/*
 * XREFs of IppFreePacket @ 0x1C004B670
 * Callers:
 *     IppFragmentPackets @ 0x1C004A5E0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C004AAA0 (IppReceiveHeaderBatch.c)
 *     IppLbIndicatePackets @ 0x1C004B360 (IppLbIndicatePackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C004EAD0 (IppDispatchReceivePacketHelper.c)
 *     IppCompleteAndFreePacketList @ 0x1C0088DE8 (IppCompleteAndFreePacketList.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C009CAE0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppFreePacketList @ 0x1C0167AC4 (IppFreePacketList.c)
 *     IppStrongCopyPacket @ 0x1C0168110 (IppStrongCopyPacket.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C0033614 (IppDereferenceSubInterface.c)
 *     IppCleanupLocalAddress @ 0x1C0088784 (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0089708 (IppCleanupNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C008F6D0 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C008F734 (IppDeleteNeighbor.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00956B0 (IppDeleteAdaptiveTableEntry.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 *     IppFreeEspBuffer @ 0x1C00A94A4 (IppFreeEspBuffer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C01631C0 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x1C01675D4 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppFreePacket(__int64 a1)
{
  char v2; // cl
  int *v3; // rbx
  int v4; // eax
  __int64 v5; // rbp
  _DWORD *v6; // rcx
  int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // edx
  char v10; // al
  char v11; // cl
  int v12; // edi
  char v13; // al
  __int64 v14; // rcx
  __int64 v15; // rbp
  __int64 v16; // r8
  __int64 v17; // r15
  int v18; // r8d
  int v19; // edi
  _DWORD *v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rbx
  _DWORD *v23; // rcx
  unsigned int v24; // edx
  __int64 v25; // rax
  _DWORD *v26; // rcx
  void *v27; // rcx
  char v28; // al
  void *v29; // rcx
  __int64 result; // rax
  signed __int64 v31; // r14
  bool v32; // cc
  signed __int64 v33; // r14
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v35; // [rsp+88h] [rbp-50h] BYREF
  __int64 v36; // [rsp+E8h] [rbp+10h] BYREF

  v2 = *(_BYTE *)(a1 + 176);
  if ( v2 >= 0 )
    goto LABEL_63;
  v3 = *(int **)(a1 + 208);
  v4 = *v3;
  if ( *v3 == 1701736521 && (v2 & 0x10) == 0 )
  {
    v5 = *((_QWORD *)v3 + 1);
    v6 = *(_DWORD **)(v5 + 344);
    v7 = v3[1];
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( v7 == 2 )
    {
      v8 = *(_DWORD *)(v5 + 320);
      if ( *(_DWORD *)(v5 + 316) > v8 && *(_DWORD *)(v5 + 312) > v8 || (v9 = v6[15], v7 = 2, v6[14] > v9) && v6[9] > v9 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 296), &LockHandle);
        while ( *(_DWORD *)(v5 + 304) )
          ;
        v10 = *((_BYTE *)v3 + 69);
        if ( (v10 & 1) == 0 && (v10 & 8) != 0 && v3[1] == 2 )
        {
          IppUninitializeNeighbor(v3);
          IppDeleteNeighbor(v3, 0LL);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v7 = v3[1];
      }
      if ( v7 == 2 )
      {
        v11 = *((_BYTE *)v3 + 69);
        v7 = 2;
        if ( (v11 & 1) == 0 && (v11 & 8) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v3 + 1) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 344LL) + 56LL));
          v7 = v3[1];
        }
      }
    }
    if ( v7 <= 0 )
      KeBugCheck(0x1Cu);
LABEL_29:
    if ( _InterlockedExchangeAdd(v3 + 1, 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v3);
    goto LABEL_63;
  }
  if ( v4 != 1634496585 )
  {
    if ( v4 != 1701736521 )
      goto LABEL_63;
    v12 = v3[1];
    if ( v12 == 2 )
    {
      v13 = *((_BYTE *)v3 + 69);
      if ( (v13 & 1) == 0 && (v13 & 8) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v3 + 1) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 344LL) + 56LL));
        v12 = v3[1];
      }
    }
    if ( v12 <= 0 )
LABEL_65:
      KeBugCheck(0x1Cu);
    goto LABEL_29;
  }
  if ( v3[6] != 3 )
  {
    v14 = *((_QWORD *)v3 + 4);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v14
                                      + (unsigned int)(*(_DWORD *)(v14 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v14 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      IppCleanupLocalAddress(v3);
    }
    goto LABEL_63;
  }
  v15 = *((_QWORD *)v3 + 1);
  memset(&v35, 0, sizeof(v35));
  _InterlockedIncrement((volatile signed __int32 *)(v15 + 152));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v15 + 392), &v35);
  while ( *(_DWORD *)(v15 + 400) )
    ;
  v16 = *((_QWORD *)v3 + 4);
  v17 = *((_QWORD *)v3 + 1);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v16
                                    + (unsigned int)(*(_DWORD *)(v16 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v16 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    if ( *((int **)v3 + 9) != v3 + 18 )
    {
      IppDeleteAdaptiveTableEntry(v17 + 680);
      v19 = v3[54];
      v36 = *((_QWORD *)v3 + 26);
      if ( (byte_1C0207DEC & 0x10) != 0 )
      {
        v20 = (_DWORD *)*((_QWORD *)v3 + 1);
        if ( *(char **)(*(_QWORD *)v20 + 40LL) == Ipv4Global )
        {
          if ( dword_1C01FFDA4 == 1 )
            McTemplateK0qqqqbr3qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
              v18,
              0,
              v20[2],
              ***((_DWORD ***)v3 + 2),
              0,
              0LL,
              v19,
              0);
        }
        else if ( dword_1C01FFDA4 == 1 )
        {
          McTemplateK0qqqqbr3qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
            v18,
            0,
            v20[2],
            0,
            16,
            **((_QWORD **)v3 + 2),
            v19,
            0);
        }
      }
      while ( v19 > 0 )
      {
        --v19;
        (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 120LL) + 24LL) + 40LL))(&v36);
      }
    }
    if ( (byte_1C0207DE4 & 0x10) == 0 )
      goto LABEL_58;
    v21 = *(_QWORD *)(*(_QWORD *)v17 + 40LL);
    if ( (char *)v21 == Ipv4Global )
    {
      if ( dword_1C01FFDA4 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v17 + 412) & 2) == 0 )
        goto LABEL_58;
    }
    else if ( dword_1C01FFDA4 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v17 + 412) & 2) == 0 )
    {
      goto LABEL_58;
    }
    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_ADDRESS_DELETED,
      v21,
      *(_DWORD *)(v17 + 8),
      *(_QWORD *)(v21 + 8));
LABEL_58:
    IppCleanupLocalAddress(v3);
  }
  KeReleaseInStackQueuedSpinLock(&v35);
  if ( *(int *)(v15 + 152) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 152), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *(PIO_WORKITEM *)(v15 + 144),
      (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)v15);
LABEL_63:
  if ( (*(_BYTE *)(a1 + 176) & 0x20) != 0 )
  {
    v22 = *(_QWORD *)(a1 + 200);
    *(_DWORD *)(v22 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v22 + 80) )
      goto LABEL_65;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 80), 0xFFFFFFFF) == 1 )
    {
      v23 = *(_DWORD **)(v22 + 160);
      if ( v23 )
      {
        v24 = *(_DWORD *)(v22 + 152);
        if ( v24 )
        {
          v25 = *(_QWORD *)(v22 + 160);
          if ( !*(_BYTE *)(v22 + 72) && !v23[29] && v24 > v23[30] )
          {
            --v23[33];
            v25 = *(_QWORD *)(v22 + 160);
          }
          --*(_DWORD *)(v25 + 124);
          v23 = *(_DWORD **)(v22 + 160);
        }
        IppDereferenceRoute(v23);
        *(_QWORD *)(v22 + 160) = 0LL;
      }
      v26 = *(_DWORD **)(v22 + 168);
      if ( v26 )
      {
        if ( *v26 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v26);
        }
        else if ( *v26 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v26);
        }
        *(_QWORD *)(v22 + 168) = 0LL;
      }
      if ( *(_QWORD *)v22 )
        IppDereferenceLocalAddress(*(_QWORD *)v22);
      v27 = *(void **)(v22 + 176);
      if ( v27 )
        ExFreePoolWithTag(v27, 0x676E7049u);
      FsbFree(v22);
    }
  }
  v28 = *(_BYTE *)(a1 + 176);
  if ( (v28 & 0x40) != 0 )
  {
    v29 = *(void **)(a1 + 216);
    if ( (v28 & 0x10) != 0 )
      IppDereferenceLocalAddress((__int64)v29);
    else
      IppDereferenceSubInterface(v29);
  }
  result = *(_QWORD *)(a1 + 320);
  if ( result )
  {
    v31 = _InterlockedExchangeAdd64((volatile signed __int64 *)(result + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v32 = v31 <= 1;
    v33 = v31 - 1;
    if ( v32 )
    {
      if ( v33 )
        __fastfail(0xEu);
      result = IppFreeEspBuffer(a1);
    }
  }
  if ( (*(_BYTE *)(a1 + 177) & 1) != 0 )
    return FsbFree(a1);
  return result;
}
