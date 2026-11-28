/*
 * XREFs of HidpFdoEnqueuePdoDeviceResetNotification_Servicing @ 0x1C00132C4
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00068F0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     HidpCallDriver @ 0x1C00038C0 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0005FE0 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C00067E0 (WPP_RECORDER_SF_qdqq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0019534 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C00216E4 (TraceLoggingDeviceResetNotificationFailed.c)
 *     WPP_RECORDER_SF_qdqqdq @ 0x1C00217DC (WPP_RECORDER_SF_qdqqdq.c)
 */

__int64 __fastcall HidpFdoEnqueuePdoDeviceResetNotification_Servicing(__int64 *a1, __int64 a2, __int64 a3)
{
  _IRP *v4; // r15
  char v5; // r12
  __int64 v6; // rsi
  int v8; // edx
  int v9; // edi
  __int64 v10; // r14
  __int64 **v11; // rcx
  __int64 v12; // rax
  PIRP Irp; // rax
  int v14; // edx
  NTSTATUS v15; // eax
  int v16; // r8d
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v18; // rax
  char v19; // al
  int v20; // edx
  __int64 v21; // rcx
  _QWORD *v22; // rax
  int RemlockSize; // [rsp+20h] [rbp-68h]
  KIRQL NewIrql; // [rsp+90h] [rbp+8h]

  v4 = 0LL;
  v5 = 0;
  v6 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      10,
      41,
      (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids);
  }
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 235);
  if ( *((_BYTE *)a1 + 1888) == 1 )
  {
    v9 = -1073741823;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 3;
      WPP_RECORDER_SF_qdqqd(
        a1[84],
        v8,
        10,
        42,
        (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        a3,
        1);
    }
    TraceLoggingDeviceResetNotificationFailed(a1);
    goto LABEL_35;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 4;
    WPP_RECORDER_SF_qdqq(
      a1[84],
      v8,
      10,
      43,
      (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      a3);
  }
  v10 = a3 + 168;
  *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
  *(_QWORD *)(a3 + 120) = v6;
  v11 = (__int64 **)a1[238];
  if ( *v11 != a1 + 237 )
    goto LABEL_40;
  *(_QWORD *)v10 = a1 + 237;
  *(_QWORD *)(a3 + 176) = v11;
  *v11 = (__int64 *)v10;
  a1[238] = v10;
  v12 = _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)HidpPdoDeviceResetNotificationCancelRoutine);
  if ( v12 )
  {
    _InterlockedExchange64((volatile __int64 *)(a3 + 104), v12);
    v9 = -1073741808;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_32;
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_qdqqd(
      a1[84],
      v8,
      10,
      44,
      (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      a3,
      16);
LABEL_30:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_qdqq(
        a1[84],
        v8,
        10,
        48,
        (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        a3);
    }
LABEL_32:
    v21 = *(_QWORD *)v10;
    if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) == v10 )
    {
      v22 = *(_QWORD **)(a3 + 176);
      if ( *v22 == v10 )
      {
        *v22 = v21;
        *(_QWORD *)(v21 + 8) = v22;
        goto LABEL_35;
      }
    }
LABEL_40:
    __fastfail(3u);
  }
  if ( *((_BYTE *)a1 + 1872) != 1 || a1[239] )
  {
    v9 = 259;
LABEL_27:
    if ( v9 >= 0 )
    {
LABEL_35:
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 235, NewIrql);
      goto LABEL_36;
    }
    if ( v5 )
      IoFreeIrp(v4);
    goto LABEL_30;
  }
  Irp = IoAllocateIrp(*(_BYTE *)(*a1 + 76) - 1, 0);
  v4 = Irp;
  if ( !Irp )
  {
    v9 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_qdqqd(
        a1[84],
        v14,
        10,
        45,
        (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        a3,
        154);
    }
    TraceLoggingIoAllocateIrpFailed((unsigned int)(*(char *)(*a1 + 76) - 1));
    goto LABEL_30;
  }
  v5 = 1;
  v15 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)a1 + 20, Irp, File, 1u, 0x20u);
  v8 = 0;
  v9 = v15;
  if ( v15 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdqqdq(
        a1[84],
        *(_QWORD *)(v6 + 64),
        v16,
        46,
        RemlockSize,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        a3,
        v15,
        a1[239]);
    goto LABEL_27;
  }
  CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 721459;
  v18 = v4->Tail.Overlay.CurrentStackLocation;
  v18[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&HidpFdoDeviceResetNotificationCompletion;
  v18[-1].Context = a1;
  v18[-1].Control = -32;
  v4->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
  a1[239] = (__int64)v4;
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 235, NewIrql);
  v19 = HidpCallDriver(*a1, (ULONG_PTR)v4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v20) = 4;
    WPP_RECORDER_SF_qdqqd(
      a1[84],
      v20,
      10,
      47,
      (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      (char)v4,
      v19);
  }
  v9 = 259;
LABEL_36:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v20) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v20,
      10,
      49,
      (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids);
  }
  return (unsigned int)v9;
}
