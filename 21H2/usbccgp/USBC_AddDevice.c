/*
 * XREFs of USBC_AddDevice @ 0x1C0029540
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00047C0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006540 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006880 (WPP_RECORDER_SF_qd.c)
 *     USBD_CreateHandle @ 0x1C000B6B0 (USBD_CreateHandle.c)
 *     AllocateIdleIrp @ 0x1C000BFA0 (AllocateIdleIrp.c)
 *     memset @ 0x1C00102C0 (memset.c)
 *     DfxOptOut @ 0x1C00224A8 (DfxOptOut.c)
 *     GetCapabilitiesFromRegistry @ 0x1C0026278 (GetCapabilitiesFromRegistry.c)
 *     GetIdleTimeoutPeriodFromRegistry @ 0x1C0026338 (GetIdleTimeoutPeriodFromRegistry.c)
 *     AllocateDeviceIFRLog @ 0x1C0029B38 (AllocateDeviceIFRLog.c)
 *     FreeParentFDOResources @ 0x1C002AB70 (FreeParentFDOResources.c)
 */

__int64 __fastcall USBC_AddDevice(struct _DRIVER_OBJECT *a1, _DEVICE_OBJECT *a2)
{
  __int64 v2; // rbx
  NTSTATUS v5; // eax
  int v6; // edx
  int v7; // edi
  _BYTE *DeviceExtension; // rbx
  PDEVICE_OBJECT v9; // rax
  int IdleIrp; // eax
  int v11; // edx
  PIO_WORKITEM WorkItem; // rax
  int v13; // edx
  ULONG v14; // r8d
  ULONG v15; // r9d
  int v16; // edx
  int v17; // eax
  int v18; // edx
  _DEVICE_OBJECT *v19; // rcx
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-28h]
  PDEVICE_OBJECT SourceDevice; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0LL;
  SourceDevice = 0LL;
  v5 = IoCreateDevice(a1, 0x578u, 0LL, 0x22u, 0x80u, 0, &SourceDevice);
  v7 = v5;
  if ( v5 < 0 )
  {
    SourceDevice = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_d(
        WPP_MAIN_CB.Dpc.ProcessorHistory,
        v6,
        8,
        15,
        (__int64)&WPP_63f7b867561531f7bb94de27169bec10_Traceguids,
        v5);
    }
    goto LABEL_22;
  }
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, 0x578uLL);
  *(_DWORD *)DeviceExtension = 1130525525;
  DeviceExtension[4] = 1;
  v2 = (__int64)(DeviceExtension + 8);
  *(_DWORD *)v2 = 1131373638;
  *(_QWORD *)(v2 + 16) = a1;
  *(_QWORD *)(v2 + 24) = a2;
  *(_QWORD *)(v2 + 32) = SourceDevice;
  *(_QWORD *)(v2 + 8) = 1LL;
  *(_DWORD *)(v2 + 4) = 1;
  AllocateDeviceIFRLog(v2);
  KeInitializeSpinLock((PKSPIN_LOCK)(v2 + 584));
  KeInitializeSpinLock((PKSPIN_LOCK)(v2 + 400));
  KeInitializeSpinLock((PKSPIN_LOCK)(v2 + 696));
  KeInitializeSpinLock((PKSPIN_LOCK)(v2 + 80));
  KeInitializeSpinLock((PKSPIN_LOCK)(v2 + 256));
  KeInitializeMutex((PRKMUTEX)(v2 + 904), 0);
  KeInitializeMutex((PRKMUTEX)(v2 + 520), 0);
  *(_QWORD *)(v2 + 616) = v2 + 608;
  *(_QWORD *)(v2 + 608) = v2 + 608;
  *(_QWORD *)(v2 + 640) = v2 + 632;
  *(_QWORD *)(v2 + 632) = v2 + 632;
  *(_QWORD *)(v2 + 272) = v2 + 264;
  *(_QWORD *)(v2 + 264) = v2 + 264;
  KeInitializeSpinLock((PKSPIN_LOCK)(v2 + 344));
  *(_BYTE *)(v2 + 352) = 0;
  *(_QWORD *)(v2 + 368) = v2 + 360;
  *(_QWORD *)(v2 + 360) = v2 + 360;
  KeInitializeEvent((PRKEVENT)(v2 + 312), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v2 + 416), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v2 + 960), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v2 + 288), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v2 + 768), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v2 + 872), NotificationEvent, 1u);
  KeInitializeTimer((PKTIMER)(v2 + 704));
  KeInitializeDpc((PRKDPC)(v2 + 792), (PKDEFERRED_ROUTINE)CheckParentIdleDpc, (PVOID)v2);
  *(_DWORD *)(v2 + 4) = 1;
  KeInitializeTimer((PKTIMER)(v2 + 992));
  KeInitializeDpc((PRKDPC)(v2 + 1056), (PKDEFERRED_ROUTINE)PdoStartTimeoutDpc, (PVOID)v2);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 200), 0x43627355u, 0, 0, 0x20u);
  *(_QWORD *)(v2 + 240) = v2 + 232;
  *(_QWORD *)(v2 + 232) = v2 + 232;
  KeInitializeSpinLock((PKSPIN_LOCK)(v2 + 248));
  v9 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  *(_QWORD *)(v2 + 40) = v9;
  if ( v9 )
  {
    SourceDevice->Flags |= v9->Flags & 0x2000;
    IdleIrp = AllocateIdleIrp(v2);
    v7 = IdleIrp;
    if ( IdleIrp >= 0 )
    {
      WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v2 + 32));
      *(_QWORD *)(v2 + 648) = WorkItem;
      if ( !WorkItem )
      {
        v7 = -1073741670;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v13) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(v2 + 1376),
            v13,
            8,
            17,
            (__int64)&WPP_63f7b867561531f7bb94de27169bec10_Traceguids);
        }
        goto LABEL_23;
      }
      GetCapabilitiesFromRegistry(v2);
      GetIdleTimeoutPeriodFromRegistry((_QWORD *)v2);
      if ( USBD_CreateHandle(SourceDevice, *(PDEVICE_OBJECT *)(v2 + 40), v14, v15, (USBD_HANDLE *)(v2 + 1352)) < 0
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v16) = 5;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(v2 + 1376),
          v16,
          1,
          18,
          (__int64)&WPP_63f7b867561531f7bb94de27169bec10_Traceguids,
          (char)SourceDevice);
      }
      SourceDevice->Flags &= ~0x80u;
      v17 = DfxOptOut((__int64)a2);
      v7 = v17;
      if ( v17 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(DeviceObject) = v17;
          WPP_RECORDER_SF_qd(
            *(_QWORD *)(v2 + 1376),
            2u,
            1u,
            0x13u,
            (__int64)&WPP_63f7b867561531f7bb94de27169bec10_Traceguids,
            SourceDevice,
            DeviceObject);
        }
        v7 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v18) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(v2 + 1376),
          v18,
          1,
          20,
          (__int64)&WPP_63f7b867561531f7bb94de27169bec10_Traceguids,
          (char)SourceDevice);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(v2 + 1376),
        v11,
        8,
        16,
        (__int64)&WPP_63f7b867561531f7bb94de27169bec10_Traceguids,
        IdleIrp);
    }
LABEL_22:
    if ( v7 >= 0 )
      return (unsigned int)v7;
    goto LABEL_23;
  }
  v7 = -1073741810;
LABEL_23:
  if ( SourceDevice )
  {
    if ( v2 )
    {
      v19 = *(_DEVICE_OBJECT **)(v2 + 40);
      if ( v19 )
        IoDetachDevice(v19);
      FreeParentFDOResources(v2);
    }
    else
    {
      IoDeleteDevice(SourceDevice);
    }
  }
  return (unsigned int)v7;
}
