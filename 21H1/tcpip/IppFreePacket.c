/*
 * XREFs of IppFreePacket @ 0x1C0037980
 * Callers:
 *     IppFragmentPackets @ 0x1C0035DF0 (IppFragmentPackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0036760 (IppDispatchReceivePacketHelper.c)
 *     IppReceiveHeaderBatch @ 0x1C0036E40 (IppReceiveHeaderBatch.c)
 *     IppLbIndicatePackets @ 0x1C0037670 (IppLbIndicatePackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C007ECD8 (IppCompleteAndFreePacketList.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C0091480 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppFreePacketList @ 0x1C0167B54 (IppFreePacketList.c)
 *     IppStrongCopyPacket @ 0x1C01681A0 (IppStrongCopyPacket.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C006DC40 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C006DF5C (IppDereferenceSubInterface.c)
 *     IppCleanupNeighbor @ 0x1C0070670 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C007E848 (IppCleanupLocalAddress.c)
 *     IppUninitializeNeighbor @ 0x1C00841D0 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C0084234 (IppDeleteNeighbor.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008A188 (IppDeleteAdaptiveTableEntry.c)
 *     IppDereferenceRoute @ 0x1C00974CC (IppDereferenceRoute.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0163330 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x1C0167674 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppFreePacket(__int64 a1)
{
  char v1; // al
  int *v3; // rsi
  int v4; // ecx
  __int64 v5; // rcx
  unsigned int LockArray_high; // eax
  int v7; // eax
  __int64 v8; // rsi
  bool v9; // zf
  __int64 result; // rax
  __int64 v11; // rbp
  __int64 v12; // r9
  __int64 v13; // r14
  __int64 v14; // rax
  _DWORD *v15; // rdx
  int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // r8d
  int v19; // ebp
  void *v20; // rcx
  __int64 v21; // r14
  char v22; // al
  int v23; // r8d
  int v24; // r15d
  _DWORD *v25; // rdx
  _DWORD *v26; // r9
  __int64 v27; // r8
  _DWORD *v28; // rcx
  unsigned int v29; // edx
  __int64 v30; // rax
  _DWORD *v31; // rcx
  void *v32; // rcx
  int v33; // [rsp+28h] [rbp-A0h]
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+70h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-40h] BYREF
  __int64 v36; // [rsp+D8h] [rbp+10h] BYREF

  v1 = *(_BYTE *)(a1 + 176);
  if ( v1 >= 0 )
    goto LABEL_8;
  v3 = *(int **)(a1 + 208);
  v4 = *v3;
  if ( *v3 == 1701736521 && (v1 & 0x10) == 0 )
  {
    v14 = *((_QWORD *)v3 + 1);
    v15 = *(_DWORD **)(v14 + 344);
    v16 = v3[1];
    memset(&v34, 0, sizeof(v34));
    if ( v16 == 2 )
    {
      v17 = *(_DWORD *)(v14 + 320);
      if ( *(_DWORD *)(v14 + 316) > v17 && *(_DWORD *)(v14 + 312) > v17
        || (v18 = v15[15], v16 = 2, v15[14] > v18) && v15[9] > v18 )
      {
        v21 = v14 + 296;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v14 + 296), &v34);
        while ( *(_DWORD *)(v21 + 8) )
          ;
        v22 = *((_BYTE *)v3 + 69);
        if ( (v22 & 1) == 0 && (v22 & 8) != 0 && v3[1] == 2 )
        {
          IppUninitializeNeighbor(v3);
          IppDeleteNeighbor(v3, 0LL);
        }
        KeReleaseInStackQueuedSpinLock(&v34);
        v16 = v3[1];
      }
      if ( v16 == 2 )
      {
        v16 = 2;
        if ( (*((_BYTE *)v3 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v3 + 1) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 344LL) + 56LL));
          v16 = v3[1];
        }
      }
    }
    if ( v16 <= 0 )
      KeBugCheck(0x1Cu);
LABEL_26:
    if ( _InterlockedExchangeAdd(v3 + 1, 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v3);
    goto LABEL_8;
  }
  if ( v4 != 1634496585 )
  {
    if ( v4 != 1701736521 )
      goto LABEL_8;
    v19 = v3[1];
    if ( v19 == 2 && (*((_BYTE *)v3 + 69) & 9) == 8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v3 + 1) + 316LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 344LL) + 56LL));
      v19 = v3[1];
    }
    if ( v19 <= 0 )
      goto LABEL_76;
    goto LABEL_26;
  }
  if ( v3[6] == 3 )
  {
    v11 = *((_QWORD *)v3 + 1);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 152));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 392), &LockHandle);
    while ( *(_DWORD *)(v11 + 400) )
      ;
    v12 = *((_QWORD *)v3 + 4);
    v13 = *((_QWORD *)v3 + 1);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v12
                                      + (unsigned int)(*(_DWORD *)(v12 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v12 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      if ( *((int **)v3 + 9) != v3 + 18 )
      {
        IppDeleteAdaptiveTableEntry(v13 + 680);
        v24 = v3[54];
        v36 = *((_QWORD *)v3 + 26);
        if ( (byte_1C0206C4C & 0x10) != 0 )
        {
          v25 = (_DWORD *)*((_QWORD *)v3 + 1);
          if ( *(char **)(*(_QWORD *)v25 + 40LL) == &Ipv4Global )
          {
            if ( dword_1C01FECA4 == 1 )
              McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
                v23,
                0,
                v25[2],
                ***((_DWORD ***)v3 + 2),
                0,
                0LL,
                v24,
                0);
          }
          else if ( dword_1C01FECA4 == 1 )
          {
            McTemplateK0qqqqbr3qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
              v23,
              0,
              v25[2],
              0,
              16,
              **((_QWORD **)v3 + 2),
              v24,
              0);
          }
        }
        while ( v24 > 0 )
        {
          --v24;
          (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 120LL) + 24LL) + 40LL))(&v36);
        }
      }
      if ( (byte_1C0206C44 & 0x10) != 0 )
      {
        v26 = *(_DWORD **)v13;
        v27 = *(_QWORD *)(*(_QWORD *)v13 + 40LL);
        if ( (char *)v27 == &Ipv4Global )
        {
          if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v13 + 412) & 2) != 0) )
            McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&IP_ADDRESS_DELETED,
              v27,
              *(_DWORD *)(v13 + 8),
              *(_QWORD *)(v27 + 8),
              v33,
              0,
              0LL,
              0,
              ***((_DWORD ***)v3 + 2),
              0LL,
              4,
              *v26);
        }
        else if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v13 + 412) & 2) != 0) )
        {
          McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&IP_ADDRESS_DELETED,
            v27,
            *(_DWORD *)(v13 + 8),
            *(_QWORD *)(v27 + 8),
            v33,
            0,
            0LL,
            *(unsigned __int16 *)(*(_QWORD *)(v27 + 16) + 6LL),
            0,
            **((_QWORD **)v3 + 2),
            6,
            *v26);
        }
      }
      IppCleanupLocalAddress(v3);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *(int *)(v11 + 152) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 152), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(
        *(PIO_WORKITEM *)(v11 + 144),
        (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)v11);
  }
  else
  {
    v5 = *((_QWORD *)v3 + 4);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( *(_DWORD *)(v5 + 20) == 64 )
      v7 = LockArray_high & 0x3F;
    else
      v7 = LockArray_high % *(_DWORD *)(v5 + 20);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v5 + (unsigned int)(*(_DWORD *)(v5 + 16) * v7)),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      IppCleanupLocalAddress(v3);
    }
  }
LABEL_8:
  if ( (*(_BYTE *)(a1 + 176) & 0x20) == 0 )
    goto LABEL_11;
  v8 = *(_QWORD *)(a1 + 200);
  v9 = *(_DWORD *)(v8 + 80) == 0;
  *(_DWORD *)(v8 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v9 )
LABEL_76:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 80), 0xFFFFFFFF) == 1 )
  {
    v28 = *(_DWORD **)(v8 + 160);
    if ( v28 )
    {
      v29 = *(_DWORD *)(v8 + 152);
      if ( v29 )
      {
        v30 = *(_QWORD *)(v8 + 160);
        if ( !*(_BYTE *)(v8 + 72) && !v28[29] && v29 > v28[30] )
        {
          --v28[33];
          v30 = *(_QWORD *)(v8 + 160);
        }
        --*(_DWORD *)(v30 + 124);
        v28 = *(_DWORD **)(v8 + 160);
      }
      IppDereferenceRoute(v28);
      *(_QWORD *)(v8 + 160) = 0LL;
    }
    v31 = *(_DWORD **)(v8 + 168);
    if ( v31 )
    {
      if ( *v31 == 1634496585 )
      {
        IppDereferenceLocalAddress(v31);
      }
      else if ( *v31 == 1701736521 )
      {
        IppDereferenceNeighbor(v31);
      }
      *(_QWORD *)(v8 + 168) = 0LL;
    }
    if ( *(_QWORD *)v8 )
      IppDereferenceLocalAddress(*(_QWORD *)v8);
    v32 = *(void **)(v8 + 176);
    if ( v32 )
      ExFreePoolWithTag(v32, 0x676E7049u);
    FsbFree(v8);
  }
LABEL_11:
  result = *(unsigned __int8 *)(a1 + 176);
  if ( (result & 0x40) != 0 )
  {
    v20 = *(void **)(a1 + 216);
    if ( (result & 0x10) != 0 )
      result = IppDereferenceLocalAddress(v20);
    else
      result = IppDereferenceSubInterface(v20);
  }
  if ( (*(_BYTE *)(a1 + 177) & 1) != 0 )
    return FsbFree(a1);
  return result;
}
