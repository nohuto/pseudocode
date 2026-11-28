/*
 * XREFs of USBPORT_SystemPowerSxIrpCompletion @ 0x1C00023FC
 * Callers:
 *     USBPORT_FdoSystemPowerIrpCompletion @ 0x1C00019A0 (USBPORT_FdoSystemPowerIrpCompletion.c)
 * Callees:
 *     USBPORT_DisarmHcForWake @ 0x1C00023A0 (USBPORT_DisarmHcForWake.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1C00036B4 (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_IsHybridSleepState @ 0x1C0003914 (USBPORT_IsHybridSleepState.c)
 *     USBPORT_GetRootHubPdoExt @ 0x1C000AAC4 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0013710 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0014844 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_GetHcPowerState @ 0x1C0018B80 (USBPORT_GetHcPowerState.c)
 */

__int64 __fastcall USBPORT_SystemPowerSxIrpCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, __int64 a3)
{
  char *DeviceExtension; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 RootHubPdoExt; // rax
  __int64 LowPart; // r12
  __int64 v9; // r15
  void *v10; // rdx
  unsigned __int32 v11; // edi
  __int64 v12; // rcx
  bool v13; // bl
  int v14; // ecx
  int v15; // r8d
  __int64 HcPowerState; // rax
  POWER_STATE v17; // ebx
  KIRQL v18; // al
  __int64 v19; // r8
  KIRQL v20; // r12
  void *v21; // r8
  __int64 v22; // rdx
  int v24; // eax
  int v25; // eax
  void *v26; // rdx
  __int64 v27; // rcx
  void *IoRequestFromObject; // rbx
  __int64 v29; // [rsp+70h] [rbp+18h] BYREF

  v29 = a3;
  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(DeviceObject);
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  LODWORD(v29) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v9 = RootHubPdoExt;
  KeResetEvent((PRKEVENT)(DeviceExtension + 5480));
  KeResetEvent((PRKEVENT)(DeviceExtension + 5456));
  v10 = DeviceObject->DeviceExtension;
  v11 = 0;
  if ( *((_QWORD *)v10 + 5) )
  {
    v12 = *((_QWORD *)v10 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v10 + 6) & *((_DWORD *)v10 + 8));
    *(_DWORD *)v12 = 1131443026;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = DeviceObject;
    *(_QWORD *)(v12 + 24) = LowPart;
  }
  *((_DWORD *)DeviceExtension + 419) &= ~0x100u;
  *((_DWORD *)DeviceExtension + 421) = LowPart;
  v13 = 1;
  if ( (unsigned __int8)USBPORT_IsHybridSleepState(DeviceObject, Irp, &v29) )
  {
    if ( v9 )
      v13 = (unsigned int)(*(_DWORD *)(v9 + 440) - 2) > 1;
  }
  else
  {
    v24 = *((_DWORD *)DeviceExtension + 419);
    if ( (v24 & 0x80u) != 0 && (_DWORD)LowPart == 5 )
    {
      v25 = v24 | 0x100;
      *((_DWORD *)DeviceExtension + 419) = v25;
      if ( (v25 & 1) != 0 )
      {
        USBPORT_DisarmHcForWake((__int64)DeviceObject);
        v26 = DeviceObject->DeviceExtension;
        if ( *((_QWORD *)v26 + 5) )
        {
          v27 = *((_QWORD *)v26 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v26 + 6) & *((_DWORD *)v26 + 8));
          *(_DWORD *)v27 = 826559824;
          *(_QWORD *)(v27 + 8) = 0LL;
          *(_QWORD *)(v27 + 16) = 0LL;
          *(_QWORD *)(v27 + 24) = 0LL;
        }
      }
    }
    else if ( v9 && (unsigned int)(*(_DWORD *)(v9 + 440) - 2) <= 1 )
    {
      v13 = 0;
    }
  }
  v14 = *((_DWORD *)DeviceExtension + 419);
  if ( (v14 & 0x200) != 0 && (v14 & 1) == 0 )
    v13 = 1;
  v15 = v29;
  ++*((_DWORD *)DeviceExtension + 425);
  *((_DWORD *)DeviceExtension + 424) = v14 & 1;
  *((_DWORD *)DeviceExtension + 422) = v15;
  HcPowerState = USBPORT_GetHcPowerState(DeviceObject, DeviceExtension + 1704);
  if ( HcPowerState )
  {
    if ( v13 )
      v17.SystemState = PowerSystemSleeping3;
    else
      v17.SystemState = *(_SYSTEM_POWER_STATE *)(HcPowerState + 4);
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
    v19 = *((unsigned int *)DeviceExtension + 420);
    v20 = v18;
    if ( (_DWORD)v19 == 8 )
    {
      v21 = DeviceObject->DeviceExtension;
      if ( *((_QWORD *)v21 + 5) )
      {
        v22 = *((_QWORD *)v21 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v21 + 6) & *((_DWORD *)v21 + 8));
        *(_DWORD *)v22 = 2017751378;
        *(_QWORD *)(v22 + 8) = DeviceObject;
        *(_QWORD *)(v22 + 16) = *((int *)DeviceExtension + 110);
        *(_QWORD *)(v22 + 24) = v17.SystemState;
      }
      USBPORT_SetHcFdoPowerState(DeviceObject, Irp, 9LL, 11LL);
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v20);
      v11 = PoRequestPowerIrp(DeviceObject, 2u, v17, USBPORT_PoRequestCompletionDx, Irp, 0LL);
      if ( v11 == 259 )
        return 3221225494LL;
    }
    else
    {
      USBPORT_SetHcFdoPowerState(DeviceObject, Irp, v19, 11LL);
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v20);
    }
  }
  else
  {
    v11 = -1073741823;
    Irp->IoStatus.Status = -1073741823;
  }
  IoRequestFromObject = (void *)USBPORT_Core_GetIoRequestFromObject(DeviceObject, Irp);
  PoStartNextPowerIrp(Irp);
  USBPORT_Core_FreeIoRequest(IoRequestFromObject);
  return v11;
}
