/*
 * XREFs of UsbcForwardIrp @ 0x1C0006620
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1C00017F0 (DispatchPdoInternalDeviceControl.c)
 *     DispatchFdoDeviceControl @ 0x1C0010800 (DispatchFdoDeviceControl.c)
 *     DispatchFdoInternalDeviceControl @ 0x1C001090C (DispatchFdoInternalDeviceControl.c)
 *     QueryParentDeviceRelations @ 0x1C0021F50 (QueryParentDeviceRelations.c)
 *     HandlePdoQueryInterface @ 0x1C0023540 (HandlePdoQueryInterface.c)
 *     USBC_ParentSystemControl @ 0x1C0028DB0 (USBC_ParentSystemControl.c)
 *     USBC_Create @ 0x1C002977C (USBC_Create.c)
 *     USBC_DeviceControl @ 0x1C00297C0 (USBC_DeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UsbcForwardIrp(__int64 a1, _DEVICE_OBJECT *a2, _IRP *a3)
{
  unsigned __int32 v5; // esi
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  ++a3->CurrentLocation;
  ++a3->Tail.Overlay.CurrentStackLocation;
  v5 = IofCallDriver(a2, a3);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  v6 = *(_QWORD **)(a1 + 232);
  if ( v6 != (_QWORD *)(a1 + 232) )
  {
    while ( 1 )
    {
      v7 = (_QWORD *)*v6;
      if ( (_IRP *)v6[3] == a3 )
        break;
      v6 = (_QWORD *)*v6;
      if ( v7 == (_QWORD *)(a1 + 232) )
        goto LABEL_4;
    }
    if ( (_QWORD *)v7[1] != v6 || (v9 = (_QWORD *)v6[1], (_QWORD *)*v9 != v6) )
      __fastfail(3u);
    *v9 = v7;
    v7[1] = v9;
    ExFreePoolWithTag(v6 - 1, 0x43627355u);
  }
LABEL_4:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a3, 0x20u);
  return v5;
}
