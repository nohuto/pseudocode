/*
 * XREFs of AllocateWorker @ 0x1C000C5C0
 * Callers:
 *     CompletionFdoSystemSetPower @ 0x1C00030D0 (CompletionFdoSystemSetPower.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0003D20 (CallbackFdoDeviceSetD0.c)
 *     DispatchPdoSetPower @ 0x1C00057F0 (DispatchPdoSetPower.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C000A1B0 (ParentIdleNotificationRequestComplete.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C2E8 (PretendToSubmitParentIdleIrp.c)
 *     PdoIdleCancelComplete @ 0x1C000C490 (PdoIdleCancelComplete.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C000C880 (DispatchPdoIdleNotificationRequest.c)
 *     AllocateWorkerIfNeeded @ 0x1C0013BFC (AllocateWorkerIfNeeded.c)
 *     CallbackFdoWaitWake @ 0x1C0014970 (CallbackFdoWaitWake.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0014E54 (CompleteAllPdoWaitWakeIrps.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0015930 (FinishWaitWakeCompletionForFunctionSuspend.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00066F0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall AllocateWorker(__int64 a1, void *a2, __int64 a3)
{
  int v6; // edx
  _QWORD *Pool2; // rbx
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v10; // r15
  NTSTATUS v11; // edi
  int v12; // edx
  __int64 v13; // rax
  __int64 v14; // r12
  _QWORD *v15; // r8
  _QWORD *v16; // rax
  int v17; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 40LL, 1130525525LL);
  if ( Pool2 )
  {
    WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 32));
    v10 = WorkItem;
    if ( WorkItem )
    {
      Pool2[2] = a2;
      Pool2[3] = WorkItem;
      Pool2[4] = a3;
      Pool2[1] = a1;
      *(_DWORD *)Pool2 = 1802661719;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 1376),
          5u,
          3u,
          0x38u,
          (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids,
          a2,
          a3);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v11 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a2, File, 1u, 0x20u);
      if ( v11 >= 0 )
      {
        v13 = ExAllocatePool2(64LL, 40LL, 1130525525LL);
        v14 = v13;
        if ( v13 )
        {
          *(_DWORD *)v13 = 1801678668;
          *(_DWORD *)(v13 + 24) = 1802661719;
          *(_QWORD *)(v13 + 32) = a2;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
          v15 = *(_QWORD **)(a1 + 240);
          v16 = (_QWORD *)(v14 + 8);
          if ( *v15 != a1 + 232 )
            __fastfail(3u);
          *v16 = a1 + 232;
          *(_QWORD *)(v14 + 16) = v15;
          *v15 = v16;
          *(_QWORD *)(a1 + 240) = v16;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      if ( v11 >= 0 )
      {
        IoQueueWorkItem(v10, UsbcWorkerFunction, CriticalWorkQueue, Pool2);
      }
      else
      {
        ExFreePoolWithTag(Pool2, 0x43627355u);
        IoFreeWorkItem(v10);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v17) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1376),
            v17,
            8,
            57,
            (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
        }
      }
    }
    else
    {
      v11 = -1073741670;
      ExFreePoolWithTag(Pool2, 0x43627355u);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v12, 8, 55, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
      }
    }
    return (unsigned int)v11;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v6, 8, 54, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
    }
    return 3221225626LL;
  }
}
