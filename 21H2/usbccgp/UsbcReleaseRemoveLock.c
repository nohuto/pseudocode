/*
 * XREFs of UsbcReleaseRemoveLock @ 0x1C0003DD0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     CompletePdoWaitWakeIrp @ 0x1C0002998 (CompletePdoWaitWakeIrp.c)
 *     CompletionFdoSystemQueryPower @ 0x1C0002F10 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x1C00030D0 (CompletionFdoSystemSetPower.c)
 *     DispatchFdoQueryPower @ 0x1C0003440 (DispatchFdoQueryPower.c)
 *     CallbackFdoDeviceSetDx @ 0x1C0003B60 (CallbackFdoDeviceSetDx.c)
 *     CallbackFdoDeviceQueryPower @ 0x1C0003C10 (CallbackFdoDeviceQueryPower.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0003D20 (CallbackFdoDeviceSetD0.c)
 *     FdoSendSetPowerRequest @ 0x1C00042C0 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C00057F0 (DispatchPdoSetPower.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C0006BB0 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     IdleFinishCompletionWorker @ 0x1C0008670 (IdleFinishCompletionWorker.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C00087D0 (CompleteAllFunctionIdleIrps.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C000A1B0 (ParentIdleNotificationRequestComplete.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C2E8 (PretendToSubmitParentIdleIrp.c)
 *     PdoIdleCancelComplete @ 0x1C000C490 (PdoIdleCancelComplete.c)
 *     CompleteFunctionIdleIrp @ 0x1C000D21C (CompleteFunctionIdleIrp.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000FB18 (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000FCC4 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     ParentResetOrCyclePort @ 0x1C0011AC0 (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C0011DD0 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C0012340 (CompletionPdoSelectInterface.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0014BB8 (CancelRemoteWakeNotificationIrp.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0014E54 (CompleteAllPdoWaitWakeIrps.c)
 *     CompletionForSuspendControlRequest @ 0x1C0015260 (CompletionForSuspendControlRequest.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0015930 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     ProcessWakeNotificationWorker @ 0x1C0015D30 (ProcessWakeNotificationWorker.c)
 *     WaitWakeCancelComplete @ 0x1C0016890 (WaitWakeCancelComplete.c)
 *     USBC_ParentSystemControl @ 0x1C002A0C0 (USBC_ParentSystemControl.c)
 *     PdoInvokeIdleCallbackWorker @ 0x1C002C7D0 (PdoInvokeIdleCallbackWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall UsbcReleaseRemoveLock(__int64 a1, __int64 a2)
{
  _QWORD **v4; // rbx
  _QWORD *v5; // rax
  _QWORD **v6; // rcx
  _QWORD *v7; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  v4 = (_QWORD **)(a1 + 232);
  v5 = *v4;
  if ( *v4 != v4 )
  {
    while ( 1 )
    {
      v6 = (_QWORD **)*v5;
      if ( v5[3] == a2 )
        break;
      v5 = (_QWORD *)*v5;
      if ( v6 == v4 )
        goto LABEL_4;
    }
    if ( v6[1] != v5 || (v7 = (_QWORD *)v5[1], (_QWORD *)*v7 != v5) )
      __fastfail(3u);
    *v7 = v6;
    v6[1] = v7;
    ExFreePoolWithTag(v5 - 1, 0x43627355u);
  }
LABEL_4:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
