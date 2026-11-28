/*
 * XREFs of CallNextDriverSync @ 0x1C00290E0
 * Callers:
 *     SubmitUrb @ 0x1C0008CB0 (SubmitUrb.c)
 *     GetStringDescriptor @ 0x1C0008D70 (GetStringDescriptor.c)
 *     GetControllerSuffix @ 0x1C000F644 (GetControllerSuffix.c)
 *     ParentResetOrCyclePort @ 0x1C0011AC0 (ParentResetOrCyclePort.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C00161EC (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00047C0 (WPP_RECORDER_SF_d.c)
 *     SetCompletionRoutine @ 0x1C0006AF0 (SetCompletionRoutine.c)
 *     WaitForSignal @ 0x1C0023440 (WaitForSignal.c)
 */

__int64 __fastcall CallNextDriverSync(__int64 a1, _IRP *a2, char a3)
{
  _DEVICE_OBJECT *v3; // rbx
  _DEVICE_OBJECT *v5; // rdi
  NTSTATUS v7; // ebx
  int v8; // edx
  struct _KEVENT Event; // [rsp+40h] [rbp-28h] BYREF
  LARGE_INTEGER Timeout; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_DEVICE_OBJECT **)(a1 + 32);
  v5 = *(_DEVICE_OBJECT **)(a1 + 40);
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  SetCompletionRoutine(
    WPP_MAIN_CB.Dpc.ProcessorHistory,
    v3,
    a2,
    (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
    &Event);
  v7 = IofCallDriver(v5, a2);
  if ( v7 == 259 )
  {
    if ( !a3 )
    {
      WaitForSignal(&Event, "event (waiting for sent irp to complete)", WPP_MAIN_CB.Dpc.ProcessorHistory);
      return (unsigned int)a2->IoStatus.Status;
    }
    Timeout.QuadPart = -50000000LL;
    v7 = KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout);
    if ( v7 == 258 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_d(
          WPP_MAIN_CB.Dpc.ProcessorHistory,
          v8,
          8,
          10,
          (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids,
          136);
      }
      DbgPrint("USBCCGP: CallDriverSync timed out after %d ms\n", 5000);
      if ( IoCancelIrp(a2) )
      {
        v7 = -1073741823;
        a2->IoStatus.Status = -1073741823;
      }
      WaitForSignal(&Event, "event (waiting for canceled irp to complete)", WPP_MAIN_CB.Dpc.ProcessorHistory);
    }
  }
  if ( v7 < 0 )
    return (unsigned int)v7;
  else
    return (unsigned int)a2->IoStatus.Status;
}
