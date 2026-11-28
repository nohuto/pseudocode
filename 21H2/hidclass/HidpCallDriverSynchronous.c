/*
 * XREFs of HidpCallDriverSynchronous @ 0x1C00366A0
 * Callers:
 *     HidpGetSetReport @ 0x1C001A390 (HidpGetSetReport.c)
 *     HidpQueryIdForClientPdo @ 0x1C00315A0 (HidpQueryIdForClientPdo.c)
 *     HidpFdoPnp @ 0x1C0032180 (HidpFdoPnp.c)
 *     HidpStartDevice @ 0x1C0035D10 (HidpStartDevice.c)
 *     GetHIDRawReportDescriptor @ 0x1C003636C (GetHIDRawReportDescriptor.c)
 *     HidpGetDeviceDescriptor @ 0x1C00365A8 (HidpGetDeviceDescriptor.c)
 * Callees:
 *     HidpCallDriver @ 0x1C00038C0 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qqq @ 0x1C0018C60 (WPP_RECORDER_SF_qqq.c)
 */

__int64 __fastcall HidpCallDriverSynchronous(__int64 a1, _IRP *a2)
{
  __int64 v2; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 result; // rax
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  int Timeout; // [rsp+20h] [rbp-48h]
  struct _KEVENT Event; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HidpSynchronousCallCompletion;
  CurrentStackLocation[-1].Context = &Event;
  CurrentStackLocation[-1].Control = -32;
  result = HidpCallDriver(a1, (ULONG_PTR)a2);
  if ( (_DWORD)result == 259 )
  {
    if ( KeWaitForSingleObject(&Event, Executive, 0, 0, &::Timeout) == 258 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qqq(*(_QWORD *)(v2 + 704), v7, v8, v9, Timeout, *(_QWORD *)(v2 + 32), a1, (char)a2);
      IoCancelIrp(a2);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      result = (unsigned int)a2->IoStatus.Status;
      if ( (_DWORD)result == -1073741536 )
        result = 3221225653LL;
      a2->IoStatus.Status = result;
    }
    else
    {
      return (unsigned int)a2->IoStatus.Status;
    }
  }
  return result;
}
