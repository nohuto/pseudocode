/*
 * XREFs of IppFreePacket @ 0x1C003A860
 * Callers:
 *     IppFragmentPackets @ 0x1C00397D0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C0039C90 (IppReceiveHeaderBatch.c)
 *     IppLbIndicatePackets @ 0x1C003A550 (IppLbIndicatePackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C003DCC0 (IppDispatchReceivePacketHelper.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087898 (IppCompleteAndFreePacketList.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C009AC30 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppFreePacketList @ 0x1C0166254 (IppFreePacketList.c)
 *     IppStrongCopyPacket @ 0x1C01668A0 (IppStrongCopyPacket.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C005F674 (IppDereferenceSubInterface.c)
 *     IppCleanupNeighbor @ 0x1C0062120 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C0087234 (IppCleanupLocalAddress.c)
 *     IppUninitializeNeighbor @ 0x1C008D820 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C008D884 (IppDeleteNeighbor.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C0093800 (IppDeleteAdaptiveTableEntry.c)
 *     IppDereferenceRoute @ 0x1C00A17DC (IppDereferenceRoute.c)
 *     IppFreeEspBuffer @ 0x1C00A6164 (IppFreeEspBuffer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0161950 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x1C0165D64 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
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
  _DWORD *v21; // r10
  __int64 v22; // r8
  __int64 v23; // rbx
  _DWORD *v24; // rcx
  unsigned int v25; // edx
  __int64 v26; // rax
  _DWORD *v27; // rcx
  void *v28; // rcx
  char v29; // al
  void *v30; // rcx
  __int64 result; // rax
  signed __int64 v32; // r14
  bool v33; // cc
  signed __int64 v34; // r14
  int v35; // [rsp+28h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+88h] [rbp-50h] BYREF
  __int64 v38; // [rsp+E8h] [rbp+10h] BYREF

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
  if ( v3[6] == 3 )
  {
    v15 = *((_QWORD *)v3 + 1);
    memset(&v37, 0, sizeof(v37));
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 152));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v15 + 392), &v37);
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
        v38 = *((_QWORD *)v3 + 26);
        if ( (byte_1C0206DAC & 0x10) != 0 )
        {
          v20 = (_DWORD *)*((_QWORD *)v3 + 1);
          if ( *(char **)(*(_QWORD *)v20 + 40LL) == &Ipv4Global )
          {
            if ( dword_1C01FED64 == 1 )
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
          else if ( dword_1C01FED64 == 1 )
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
          (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 120LL) + 24LL) + 40LL))(&v38);
        }
      }
      if ( (byte_1C0206DA4 & 0x10) != 0 )
      {
        v21 = *(_DWORD **)v17;
        v22 = *(_QWORD *)(*(_QWORD *)v17 + 40LL);
        if ( (char *)v22 == &Ipv4Global )
        {
          if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v17 + 412) & 2) != 0) )
            McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&IP_ADDRESS_DELETED,
              v22,
              *(_DWORD *)(v17 + 8),
              *(_QWORD *)(v22 + 8),
              v35,
              0,
              0LL,
              0,
              ***((_DWORD ***)v3 + 2),
              0LL,
              4,
              *v21);
        }
        else if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v17 + 412) & 2) != 0) )
        {
          McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&IP_ADDRESS_DELETED,
            v22,
            *(_DWORD *)(v17 + 8),
            *(_QWORD *)(v22 + 8),
            v35,
            0,
            0LL,
            *(unsigned __int16 *)(*(_QWORD *)(v22 + 16) + 6LL),
            0,
            **((_QWORD **)v3 + 2),
            6,
            *v21);
        }
      }
      IppCleanupLocalAddress(v3);
    }
    KeReleaseInStackQueuedSpinLock(&v37);
    if ( *(int *)(v15 + 152) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 152), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(
        *(PIO_WORKITEM *)(v15 + 144),
        (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)v15);
  }
  else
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
  }
LABEL_63:
  if ( (*(_BYTE *)(a1 + 176) & 0x20) != 0 )
  {
    v23 = *(_QWORD *)(a1 + 200);
    *(_DWORD *)(v23 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v23 + 80) )
      goto LABEL_65;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 80), 0xFFFFFFFF) == 1 )
    {
      v24 = *(_DWORD **)(v23 + 160);
      if ( v24 )
      {
        v25 = *(_DWORD *)(v23 + 152);
        if ( v25 )
        {
          v26 = *(_QWORD *)(v23 + 160);
          if ( !*(_BYTE *)(v23 + 72) && !v24[29] && v25 > v24[30] )
          {
            --v24[33];
            v26 = *(_QWORD *)(v23 + 160);
          }
          --*(_DWORD *)(v26 + 124);
          v24 = *(_DWORD **)(v23 + 160);
        }
        IppDereferenceRoute(v24);
        *(_QWORD *)(v23 + 160) = 0LL;
      }
      v27 = *(_DWORD **)(v23 + 168);
      if ( v27 )
      {
        if ( *v27 == 1634496585 )
        {
          IppDereferenceLocalAddress(v27);
        }
        else if ( *v27 == 1701736521 )
        {
          IppDereferenceNeighbor(v27);
        }
        *(_QWORD *)(v23 + 168) = 0LL;
      }
      if ( *(_QWORD *)v23 )
        IppDereferenceLocalAddress(*(_QWORD *)v23);
      v28 = *(void **)(v23 + 176);
      if ( v28 )
        ExFreePoolWithTag(v28, 0x676E7049u);
      FsbFree(v23);
    }
  }
  v29 = *(_BYTE *)(a1 + 176);
  if ( (v29 & 0x40) != 0 )
  {
    v30 = *(void **)(a1 + 216);
    if ( (v29 & 0x10) != 0 )
      IppDereferenceLocalAddress(v30);
    else
      IppDereferenceSubInterface(v30);
  }
  result = *(_QWORD *)(a1 + 320);
  if ( result )
  {
    v32 = _InterlockedExchangeAdd64((volatile signed __int64 *)(result + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v33 = v32 <= 1;
    v34 = v32 - 1;
    if ( v33 )
    {
      if ( v34 )
        __fastfail(0xEu);
      result = IppFreeEspBuffer(a1);
    }
  }
  if ( (*(_BYTE *)(a1 + 177) & 1) != 0 )
    return FsbFree(a1);
  return result;
}
