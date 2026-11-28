/*
 * XREFs of PciBus_QueryDeviceRelations @ 0x1C0042550
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_WaitTimeForBusSettle @ 0x1C00069E8 (PciBus_WaitTimeForBusSettle.c)
 *     WPP_RECORDER_SF_DDqq @ 0x1C0006A40 (WPP_RECORDER_SF_DDqq.c)
 *     PciBus_PowerDereference @ 0x1C0006B00 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006C28 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006CCC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006E6C (WPP_RECORDER_SF_DD.c)
 *     PciBus_PowerReference @ 0x1C000D0F0 (PciBus_PowerReference.c)
 *     PciPassIrp @ 0x1C000DE74 (PciPassIrp.c)
 *     memmove @ 0x1C0012080 (memmove.c)
 *     WPP_RECORDER_SF_L @ 0x1C001812C (WPP_RECORDER_SF_L.c)
 *     PciCancelStateTransition @ 0x1C0042B08 (PciCancelStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0042CC0 (PciBeginStateTransition.c)
 *     PciScanBusCompletion @ 0x1C0042E20 (PciScanBusCompletion.c)
 *     PciScanBus @ 0x1C0043E10 (PciScanBus.c)
 */

NTSTATUS __fastcall PciBus_QueryDeviceRelations(PIRP Irp, __int64 a2, __int64 a3, int a4)
{
  unsigned __int64 v7; // rax
  int v8; // r9d
  NTSTATUS Status; // esi
  __int64 v10; // rax
  unsigned int *Information; // r14
  int v12; // edx
  int v13; // eax
  int v14; // edx
  _DWORD *PoolWithTag; // r12
  _QWORD *v16; // rsi
  __int64 v17; // r8
  __int64 v18; // rbx
  unsigned __int16 v19; // r9
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v21; // rax
  int Timeout; // [rsp+20h] [rbp-88h]
  struct _KEVENT Event; // [rsp+50h] [rbp-58h] BYREF
  int v24; // [rsp+B8h] [rbp+10h] BYREF
  LARGE_INTEGER Interval; // [rsp+C0h] [rbp+18h] BYREF

  v24 = 0;
  if ( *(_DWORD *)(a2 + 8) )
    return PciPassIrp(a3, Irp);
  PciBus_PowerReference(a3, 4, a3, a4);
  v7 = PciBus_WaitTimeForBusSettle(a3, 0x96u);
  Interval.QuadPart = v7;
  if ( v7 )
  {
    Interval.QuadPart = -(__int64)v7;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( *(_DWORD *)(a3 + 4) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_L(
        *(_QWORD *)(a3 + 864),
        2,
        2,
        v8,
        (__int64)&WPP_4dbce10078273b64acd8e87e8c58f300_Traceguids,
        *(_DWORD *)(a3 + 4));
    goto LABEL_9;
  }
  v10 = *(_QWORD *)(a3 + 728);
  if ( (v10 & 0x4000000000LL) == 0 )
    goto LABEL_13;
  if ( (v10 & 0x8000000000LL) == 0 )
  {
    *(_QWORD *)(a3 + 728) = v10 | 0x8000000000LL;
LABEL_13:
    Information = (unsigned int *)Irp->IoStatus.Information;
    Status = PciBeginStateTransition(a3, 5LL);
    if ( Status < 0 )
      goto LABEL_54;
    KeWaitForSingleObject((PVOID)(a3 + 192), Executive, 0, 0, 0LL);
    Status = PciScanBus(a3, &v24);
    KeSetEvent((PRKEVENT)(a3 + 192), 0, 0);
    if ( (int)(Status + 0x80000000) >= 0 && Status != -1073741275 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a3 + 864),
          2,
          2,
          11,
          (__int64)&WPP_4dbce10078273b64acd8e87e8c58f300_Traceguids,
          Status);
      goto LABEL_53;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2)
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v12) = 5;
      WPP_RECORDER_SF_(*(_QWORD *)(a3 + 864), v12, 2, 12, (__int64)&WPP_4dbce10078273b64acd8e87e8c58f300_Traceguids);
    }
    v13 = v24;
    if ( Information )
    {
      v13 = *Information + v24;
      v24 = v13;
    }
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)(8 * v13 + 8), 0x42696350u);
    if ( !PoolWithTag )
    {
      Status = -1073741670;
LABEL_53:
      PciCancelStateTransition(a3, 5LL);
      goto LABEL_54;
    }
    v16 = PoolWithTag + 2;
    *PoolWithTag = v24;
    if ( Information )
    {
      memmove(PoolWithTag + 2, Information + 2, 8LL * *Information);
      v16 += *Information;
      ExFreePoolWithTag(Information, 0);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v14) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a3 + 864), v14, 2, 13, (__int64)&WPP_4dbce10078273b64acd8e87e8c58f300_Traceguids);
    }
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
    v18 = *(_QWORD *)(a3 + 152);
    if ( !v18 )
    {
LABEL_44:
      KeSetEvent((PRKEVENT)(a3 + 168), 0, 0);
      KeLeaveCriticalRegion();
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(a3 + 864),
          4u,
          2u,
          0x10u,
          (__int64)&WPP_4dbce10078273b64acd8e87e8c58f300_Traceguids,
          *PoolWithTag + v24,
          *PoolWithTag);
      Irp->IoStatus.Information = (unsigned __int64)PoolWithTag;
      Event.Header.WaitListHead.Blink = 0LL;
      CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
      Irp->IoStatus.Status = 0;
      *(_OWORD *)&Event.Header.Lock = 0LL;
      *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
      *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
      CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
      CurrentStackLocation[-1].Control = 0;
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v21 = Irp->Tail.Overlay.CurrentStackLocation;
      v21[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciSetEventCompletion;
      v21[-1].Context = &Event;
      v21[-1].Control = -32;
      Status = IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 272), Irp);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = Irp->IoStatus.Status;
      }
      if ( Status >= 0 )
      {
        Status = PciScanBusCompletion(a3);
        if ( Status >= 0 && (*(_DWORD *)(a3 + 728) & 0x200LL) == 0 )
        {
          PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
          _InterlockedOr64((volatile signed __int64 *)(a3 + 728), 0x200uLL);
        }
      }
      goto LABEL_53;
    }
    while ( 1 )
    {
      if ( (*(_DWORD *)(v18 + 1400) & 0x100LL) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
          goto LABEL_41;
        v19 = 14;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
          goto LABEL_41;
        v19 = 15;
      }
      WPP_RECORDER_SF_DDqq(*(_QWORD *)(a3 + 864), *(_DWORD *)(v18 + 32) & 0x1F, v17, v19, Timeout);
LABEL_41:
      if ( (*(_DWORD *)(v18 + 1400) & 0x100LL) != 0 )
      {
        ObfReferenceObject(*(PVOID *)(v18 + 128));
        *v16++ = *(_QWORD *)(v18 + 128);
      }
      v18 = *(_QWORD *)(v18 + 152);
      if ( !v18 )
        goto LABEL_44;
    }
  }
LABEL_9:
  Status = -1073741808;
LABEL_54:
  PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
  Irp->IoStatus.Status = Status;
  IofCompleteRequest(Irp, 0);
  return Status;
}
