/*
 * XREFs of IppCreateSubInterface @ 0x1C0151D9C
 * Callers:
 *     IpFlcAddSubInterface @ 0x1C014F760 (IpFlcAddSubInterface.c)
 * Callees:
 *     IppRecomputeMetric @ 0x1C008DAB4 (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C008E750 (IppNotifyInterfaceChange.c)
 *     IppStartRouterDiscovery @ 0x1C008FA44 (IppStartRouterDiscovery.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00FAE44 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppAllocateSubInterface @ 0x1C0150C5C (IppAllocateSubInterface.c)
 *     IppInsertSubInterfaceInSet @ 0x1C0152644 (IppInsertSubInterfaceInSet.c)
 *     IppSetSubInterfaceMtuUnderLock @ 0x1C0154384 (IppSetSubInterfaceMtuUnderLock.c)
 *     McTemplateK0qsq_EtwWriteTransfer @ 0x1C0155658 (McTemplateK0qsq_EtwWriteTransfer.c)
 */

_QWORD *__fastcall IppCreateSubInterface(__int64 a1, __int64 a2, int *a3, _DWORD *a4, __int64 a5, bool *a6)
{
  _QWORD *SubInterface; // rax
  _QWORD *v11; // rdi
  int OpaquePerProcessorContext; // esi
  _DEVICE_OBJECT *v13; // rcx
  PIO_WORKITEM WorkItem; // rax
  __int64 v15; // r8
  __int64 v16; // r8
  ULONG MaximumProcessorCount; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  _QWORD *v20; // rdx
  int v21; // eax
  int v22; // r8d
  unsigned int v23; // eax
  __int64 v25; // [rsp+38h] [rbp-29h]
  _QWORD v26[2]; // [rsp+48h] [rbp-19h] BYREF
  int v27; // [rsp+58h] [rbp-9h]
  int v28; // [rsp+5Ch] [rbp-5h]
  struct _KLOCK_QUEUE_HANDLE v29; // [rsp+60h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+17h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v29, 0, sizeof(v29));
  SubInterface = IppAllocateSubInterface();
  v11 = SubInterface;
  if ( !SubInterface )
  {
    OpaquePerProcessorContext = -1073741670;
    goto LABEL_41;
  }
  v13 = (_DEVICE_OBJECT *)IppDeviceObject;
  *(_DWORD *)SubInterface = 1769173065;
  WorkItem = IoAllocateWorkItem(v13);
  v11[7] = WorkItem;
  if ( !WorkItem )
  {
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v15,
        L"subinterface workitem (IPNG)");
    OpaquePerProcessorContext = -1073741670;
LABEL_40:
    ExFreePoolWithTag(v11, 0);
    v11 = 0LL;
    goto LABEL_41;
  }
  v11[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
  v11[2] = *(_QWORD *)a2;
  *((_DWORD *)v11 + 6) = *(_DWORD *)(a2 + 8);
  v11[4] = a5;
  *((_DWORD *)v11 + 1) = 2;
  *((_DWORD *)v11 + 20) = *a4;
  v11[5] = a3;
  *((_BYTE *)v11 + 104) = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(a1 + 400) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 296), &v29);
  while ( *(_DWORD *)(a1 + 304) )
    ;
  OpaquePerProcessorContext = NetioAllocateOpaquePerProcessorContext(
                                v11[12],
                                128LL,
                                1769164873LL,
                                (unsigned int)dword_1C0207F48,
                                0LL,
                                0LL,
                                0LL);
  if ( OpaquePerProcessorContext >= 0 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( MaximumProcessorCount > 1 )
    {
      v18 = 1LL;
      v19 = MaximumProcessorCount - 1;
      do
      {
        v20 = (_QWORD *)v11[12];
        if ( !v20[v18] )
          v20[v18] = *v20;
        ++v18;
        --v19;
      }
      while ( v19 );
    }
    v21 = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19708LL) )
      v21 = *a3;
    *((_DWORD *)v11 + 22) = v21;
    IppSetSubInterfaceMtuUnderLock(v11, (unsigned int)a3[2]);
    *a6 = *(_QWORD *)(a1 + 368) == a1 + 368;
    IppInsertSubInterfaceInSet(a1 + 368, v11);
    v23 = *(_DWORD *)(a1 + 384);
    if ( !v23 || v23 > *((_DWORD *)v11 + 21) )
      *(_DWORD *)(a1 + 384) = *((_DWORD *)v11 + 21);
    if ( (*(_BYTE *)(a1 + 409) & 0x20) != 0 )
      IppRecomputeMetric(a1);
    if ( *((_DWORD *)v11 + 22) == 1 )
    {
      if ( ++*(_DWORD *)(a1 + 40) == 1 )
      {
        v26[0] = 1LL;
        v27 = 4;
        v28 = 16;
        v26[1] = a1 + 40;
        if ( dword_1C01FFDA4 == 1
          && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 412) & 2) != 0)
          && (byte_1C0207DE3 & 4) != 0 )
        {
          McTemplateK0qsq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_MEDIA_CONNECT,
            v22,
            *(_DWORD *)(a1 + 8),
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL),
            **(_DWORD **)a1);
        }
        IppNotifyInterfaceChange(a1, 1073746025, 0, (__int64)v26, 10);
      }
      if ( (*(_BYTE *)(a1 + 409) & 8) != 0 )
        IppStartRouterDiscovery(a1);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v29);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v29);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v16,
        L"per-processor subinterface statistics (IPNG)");
  }
  if ( OpaquePerProcessorContext < 0 )
    goto LABEL_40;
LABEL_41:
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE1 & 0x40) != 0 )
  {
    LODWORD(v25) = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL);
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_SUBINTERFACE_CREATION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      v25,
      OpaquePerProcessorContext);
  }
  return v11;
}
