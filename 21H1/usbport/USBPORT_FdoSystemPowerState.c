/*
 * XREFs of USBPORT_FdoSystemPowerState @ 0x1C0003494
 * Callers:
 *     USBPORT_FdoPowerIrp @ 0x1C0002B48 (USBPORT_FdoPowerIrp.c)
 * Callees:
 *     USBPORT_SetHcFdoPowerState @ 0x1C00036B4 (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_IsHybridSleepState @ 0x1C0003914 (USBPORT_IsHybridSleepState.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0013710 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0014844 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_WmiLogEvent @ 0x1C0034B14 (USBPORT_WmiLogEvent.c)
 */

__int64 __fastcall USBPORT_FdoSystemPowerState(__int64 a1, PIRP Irp)
{
  ULONG_PTR v2; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v6; // rdx
  __int64 LowPart; // rbx
  __int64 v8; // rcx
  KIRQL v9; // al
  int v10; // edx
  unsigned int v11; // ecx
  int v12; // edx
  KIRQL v13; // r12
  char v14; // r14
  int v15; // ebx
  _IO_STACK_LOCATION *v16; // rax
  _IO_STACK_LOCATION *v17; // rax
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx
  int v22; // ebx
  void *IoRequestFromObject; // rdi
  unsigned __int32 v24; // ebx
  __int64 v25; // r9
  __int64 v26; // r9
  int v27; // r9d
  int v28[4]; // [rsp+40h] [rbp-38h] BYREF
  int v29; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig(v2);
  v6 = *(_QWORD *)(a1 + 64);
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_DWORD *)v8 = 1399878482;
    *(_QWORD *)(v8 + 16) = a1;
    *(_QWORD *)(v8 + 24) = LowPart;
  }
  if ( *(_DWORD *)(v2 + 64) != 1 )
  {
    PoStartNextPowerIrp(Irp);
    ++Irp->CurrentLocation;
    ++Irp->Tail.Overlay.CurrentStackLocation;
    IoRequestFromObject = (void *)USBPORT_Core_GetIoRequestFromObject(a1, Irp);
    v24 = PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), Irp);
    USBPORT_Core_FreeIoRequest(IoRequestFromObject);
    return v24;
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 5512));
  v10 = *(_DWORD *)(v2 + 1328);
  v29 = LowPart;
  v11 = v10 & 0xFFFDFFFF;
  v12 = v10 | 0x20000;
  v13 = v9;
  if ( (int)LowPart <= 1 )
    v12 = v11;
  *(_DWORD *)(v2 + 1328) = v12;
  v14 = 0;
  if ( (unsigned __int8)USBPORT_IsHybridSleepState(a1, Irp, &v29) )
  {
    LODWORD(LowPart) = v29;
    v14 = 1;
    USBPORT_SetHcFdoPowerState(a1, Irp, *(unsigned int *)(v2 + 1680), 29LL);
  }
  if ( (_DWORD)LowPart != 1 )
    *(_DWORD *)(v2 + 1676) &= 0xFFFFFFE7;
  v15 = LowPart - 1;
  if ( !v15 )
  {
    USBPORT_SetHcFdoPowerState(a1, Irp, 2LL, 1LL);
    if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 0x200) != 0 )
    {
      v27 = *(_DWORD *)(v2 + 440);
      *(GUID *)v28 = GUID_USB_PERFORMANCE_TRACING;
      USBPORT_WmiLogEvent(132, (int)v28, a1, v27, "S0 Power Irp dispatched by FDO %p.  Device is in power state %d", a1);
    }
    goto LABEL_12;
  }
  v19 = v15 - 1;
  if ( !v19 )
  {
    v26 = 14LL;
LABEL_27:
    USBPORT_SetHcFdoPowerState(a1, Irp, 8LL, v26);
    goto LABEL_28;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    v26 = 15LL;
    goto LABEL_27;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    v25 = 16LL;
LABEL_24:
    USBPORT_SetHcFdoPowerState(a1, Irp, 8LL, v25);
    if ( *(_DWORD *)(v2 + 5376) )
      goto LABEL_20;
LABEL_28:
    _InterlockedAnd((volatile signed __int32 *)(v2 + 1324), 0xFFFFFFFB);
    goto LABEL_12;
  }
  v22 = v21 - 1;
  if ( !v22 )
  {
    v25 = 17LL;
    goto LABEL_24;
  }
  if ( v22 == 1 )
  {
    USBPORT_SetHcFdoPowerState(a1, Irp, 8LL, 18LL);
LABEL_20:
    _InterlockedOr((volatile signed __int32 *)(v2 + 1324), 4u);
  }
LABEL_12:
  if ( *(_DWORD *)(v2 + 6076) )
  {
    if ( v14 )
      _InterlockedOr((volatile signed __int32 *)(v2 + 1324), 4u);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 5512), v13);
  Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v16 = Irp->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v16[-1].MajorFunction = *(_OWORD *)&v16->MajorFunction;
  *(_OWORD *)&v16[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v16->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v16[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v16->Parameters.SetQuota + 6);
  v16[-1].FileObject = v16->FileObject;
  v16[-1].Control = 0;
  v17 = Irp->Tail.Overlay.CurrentStackLocation;
  v17[-1].Context = 0LL;
  v17[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))USBPORT_FdoSystemPowerIrpCompletion;
  v17[-1].Control = -32;
  PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), Irp);
  return 259LL;
}
