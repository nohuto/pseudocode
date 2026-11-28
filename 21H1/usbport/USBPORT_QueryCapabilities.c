/*
 * XREFs of USBPORT_QueryCapabilities @ 0x1C001B740
 * Callers:
 *     USBPORT_StartDevice @ 0x1C001A404 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     memset @ 0x1C00229C0 (memset.c)
 */

__int64 __fastcall USBPORT_QueryCapabilities(__int64 a1, _DWORD *a2)
{
  ULONG_PTR v2; // r14
  PIRP Irp; // rax
  _IRP *v5; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _IO_STACK_LOCATION *v7; // rax
  unsigned __int32 Status; // ebx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  memset(&Event, 0, sizeof(Event));
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  memset(a2, 0, 0x40uLL);
  *a2 = 65600;
  a2[2] = -1;
  a2[3] = -1;
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(v2 + 1032) + 76LL) + 1, 0);
  v5 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    Irp->IoStatus.Status = -1073741637;
    *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 2331;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v7 = v5->Tail.Overlay.CurrentStackLocation;
    v7[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))USBPORT_DeferIrpCompletion;
    v7[-1].Context = &Event;
    v7[-1].Control = -32;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)a2;
    Status = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), v5);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
      Status = v5->IoStatus.Status;
    }
    IoFreeIrp(v5);
  }
  else
  {
    return (unsigned __int32)-1073741670;
  }
  return Status;
}
