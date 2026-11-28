/*
 * XREFs of CallbackFdoDeviceSetDx @ 0x1C0003B60
 * Callers:
 *     <none>
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0003DD0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 */

void __fastcall CallbackFdoDeviceSetDx(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  char *DeviceExtension; // rbx

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_(
      *((_QWORD *)DeviceExtension + 173),
      4,
      3,
      37,
      (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
  PoStartNextPowerIrp(Context);
  Context->IoStatus.Status = IoStatus->Status;
  IofCompleteRequest(Context, 0);
  UsbcReleaseRemoveLock(DeviceExtension + 8, Context);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 208), Context, 0x20u);
}
