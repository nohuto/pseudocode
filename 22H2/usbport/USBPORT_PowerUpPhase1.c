/*
 * XREFs of USBPORT_PowerUpPhase1 @ 0x1C0001DB0
 * Callers:
 *     USBPORT_UsbPowerWorker @ 0x1C0001D40 (USBPORT_UsbPowerWorker.c)
 * Callees:
 *     USBPORT_QueuePowerWorker @ 0x1C0001EEC (USBPORT_QueuePowerWorker.c)
 *     USBPORT_TurnUsbControllerOn @ 0x1C0001FE0 (USBPORT_TurnUsbControllerOn.c)
 *     USBPORT_DisarmHcForWake @ 0x1C00023A0 (USBPORT_DisarmHcForWake.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1C00036B4 (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_ResumeUsbController @ 0x1C00053C0 (USBPORT_ResumeUsbController.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0013710 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0014844 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_MpInterrupts @ 0x1C0018C20 (USBPORT_MpInterrupts.c)
 */

void __fastcall USBPORT_PowerUpPhase1(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  char *DeviceExtension; // rsi
  KIRQL v5; // al
  char *v6; // rcx
  __int64 v7; // r8
  KIRQL v8; // bl
  int v9; // eax
  void *IoRequestFromObject; // rbx
  void *v11; // rdx
  __int64 v12; // rcx
  KIRQL v13; // bl

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
  v6 = DeviceExtension + 992;
  v7 = 2LL;
  v8 = v5;
  v9 = *((_DWORD *)DeviceExtension + 420);
  do
  {
    if ( *(_QWORD *)v6 )
      *(_BYTE *)(*(_QWORD *)v6 + 88LL) = 0;
    v6 += 8;
    --v7;
  }
  while ( v7 );
  if ( v9 == 4 )
  {
    USBPORT_SetHcFdoPowerState(DeviceObject, 0LL, 5LL, 5LL);
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v8);
    USBPORT_DisarmHcForWake(DeviceObject);
    if ( (*((_DWORD *)DeviceExtension + 419) & 2) != 0 )
    {
      USBPORT_TurnUsbControllerOn(DeviceObject);
    }
    else
    {
      USBPORT_AssertSig((ULONG_PTR)DeviceObject->DeviceExtension);
      v11 = DeviceObject->DeviceExtension;
      if ( *((_QWORD *)v11 + 5) )
      {
        v12 = *((_QWORD *)v11 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v11 + 6) & *((_DWORD *)v11 + 8));
        *(_QWORD *)(v12 + 8) = 0LL;
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = 0LL;
        *(_DWORD *)v12 = 1414743378;
      }
      LOBYTE(v11) = 1;
      USBPORT_MpInterrupts(DeviceObject, v11);
      USBPORT_ResumeUsbController(DeviceObject);
    }
    if ( (USBPORT_QueuePowerWorker(DeviceObject) & 0xC0000000) == 0xC0000000 )
    {
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
      USBPORT_SetHcFdoPowerState(DeviceObject, Irp, 12LL, 27LL);
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v13);
      KeSetEvent((PRKEVENT)(DeviceExtension + 5480), 0, 0);
      KeSetEvent((PRKEVENT)(DeviceExtension + 5456), 0, 0);
    }
  }
  else
  {
    USBPORT_SetHcFdoPowerState(DeviceObject, 0LL, 7LL, 19LL);
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v8);
  }
  if ( !*((_DWORD *)DeviceExtension + 441) )
  {
    IoRequestFromObject = (void *)USBPORT_Core_GetIoRequestFromObject(DeviceObject, Irp);
    PoStartNextPowerIrp(Irp);
    IofCompleteRequest(Irp, 0);
    USBPORT_Core_FreeIoRequest(IoRequestFromObject);
  }
}
