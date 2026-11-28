/*
 * XREFs of CompletionFdoSystemQueryPower @ 0x1C0002E80
 * Callers:
 *     <none>
 * Callees:
 *     MapSystemStateToDeviceState @ 0x1C0002E10 (MapSystemStateToDeviceState.c)
 *     WPP_RECORDER_SF_LL @ 0x1C0003320 (WPP_RECORDER_SF_LL.c)
 *     UsbcReleaseRemoveLock @ 0x1C0003D40 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006810 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_Ld @ 0x1C0015E3C (WPP_RECORDER_SF_Ld.c)
 */

__int64 __fastcall CompletionFdoSystemQueryPower(__int64 a1, _IRP *a2, __int64 a3, int a4)
{
  int Status; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  POWER_STATE v8; // ebx
  int LowPart; // r14d
  __int64 v10; // rcx
  int v11; // r9d
  NTSTATUS v12; // eax
  int v13; // edx

  Status = a2->IoStatus.Status;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( Status < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Ld(*(_QWORD *)(a3 + 1368), (_DWORD)a2, a3, a4);
      Status = a2->IoStatus.Status;
    }
    goto LABEL_17;
  }
  v8.SystemState = PowerSystemWorking;
  if ( a2->PendingReturned )
    CurrentStackLocation->Control |= 1u;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_14;
    v10 = *(_QWORD *)(a3 + 1368);
    v11 = 43;
    goto LABEL_13;
  }
  if ( (unsigned int)(LowPart - 2) > 4 )
  {
    Status = a2->IoStatus.Status;
LABEL_17:
    a2->IoStatus.Status = Status;
    PoStartNextPowerIrp(a2);
    IofCompleteRequest(a2, 0);
    UsbcReleaseRemoveLock(a3, a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 200), a2, 0x20u);
    return 3221225494LL;
  }
  v8.SystemState = MapSystemStateToDeviceState(a3, LowPart);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = *(_QWORD *)(a3 + 1368);
    v11 = 42;
LABEL_13:
    WPP_RECORDER_SF_LL(v10, (_DWORD)a2, a3, v11);
  }
LABEL_14:
  v12 = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a3 + 32), 3u, v8, CallbackFdoDeviceQueryPower, a2, 0LL);
  Status = v12;
  if ( v12 != 259 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a3 + 1368),
        v13,
        8,
        44,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        v12);
    }
    goto LABEL_17;
  }
  return 3221225494LL;
}
