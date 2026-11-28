/*
 * XREFs of CallDriverSync @ 0x1C0023B70
 * Callers:
 *     DispatchFdoPnp @ 0x1C0021740 (DispatchFdoPnp.c)
 *     GetParentFdoCapabilities @ 0x1C00239D0 (GetParentFdoCapabilities.c)
 *     StartParentFdo @ 0x1C0023D10 (StartParentFdo.c)
 *     RegisterCompositeDevice @ 0x1C0029C9C (RegisterCompositeDevice.c)
 *     UnregisterCompositeDevice @ 0x1C0029E48 (UnregisterCompositeDevice.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002A9B0 (IsFunctionRemoteWakeCapable.c)
 *     SetFunctionHandleData @ 0x1C002ACEC (SetFunctionHandleData.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006720 (WPP_RECORDER_SF_d.c)
 *     SetCompletionRoutine @ 0x1C0006980 (SetCompletionRoutine.c)
 *     WaitForSignal @ 0x1C00221E0 (WaitForSignal.c)
 */

__int64 __fastcall CallDriverSync(PDEVICE_OBJECT DeviceObject, PIRP Irp, char a3, _DEVICE_OBJECT *a4)
{
  NTSTATUS v8; // ebx
  int v9; // edx
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-28h] BYREF
  struct _KEVENT Event; // [rsp+48h] [rbp-20h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  SetCompletionRoutine(
    WPP_MAIN_CB.Dpc.ProcessorHistory,
    a4,
    Irp,
    (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
    &Event);
  v8 = IofCallDriver(DeviceObject, Irp);
  if ( v8 == 259 )
  {
    if ( !a3 )
    {
      WaitForSignal(&Event, "event (waiting for sent irp to complete)", WPP_MAIN_CB.Dpc.ProcessorHistory);
      return (unsigned int)Irp->IoStatus.Status;
    }
    Timeout.QuadPart = -50000000LL;
    v8 = KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout);
    if ( v8 == 258 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 2;
        WPP_RECORDER_SF_d(
          WPP_MAIN_CB.Dpc.ProcessorHistory,
          v9,
          8,
          10,
          (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids,
          136);
      }
      DbgPrint("USBCCGP: CallDriverSync timed out after %d ms\n", 5000);
      if ( IoCancelIrp(Irp) )
      {
        v8 = -1073741823;
        Irp->IoStatus.Status = -1073741823;
      }
      WaitForSignal(&Event, "event (waiting for canceled irp to complete)", WPP_MAIN_CB.Dpc.ProcessorHistory);
    }
  }
  if ( v8 < 0 )
    return (unsigned int)v8;
  else
    return (unsigned int)Irp->IoStatus.Status;
}
