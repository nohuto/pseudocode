/*
 * XREFs of PciBus_Remove @ 0x1C0018AD0
 * Callers:
 *     <none>
 * Callees:
 *     PciHibernateInfoUpdate @ 0x1C0006F40 (PciHibernateInfoUpdate.c)
 *     PciBus_PowerReference @ 0x1C000D0F0 (PciBus_PowerReference.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000FEB4 (PciBus_RetireChildPowerIrps.c)
 *     PciDestroyDevice @ 0x1C0010AF4 (PciDestroyDevice.c)
 *     Feature_3436331320__private_IsEnabledDeviceUsage @ 0x1C0011828 (Feature_3436331320__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 *     PciBus_DisarmForWake @ 0x1C0019828 (PciBus_DisarmForWake.c)
 *     ExpressBridgeDisableInterrupts @ 0x1C001D8A4 (ExpressBridgeDisableInterrupts.c)
 *     ExpressDestroyVirtualBridge @ 0x1C001E410 (ExpressDestroyVirtualBridge.c)
 *     PciDestroyRootBus @ 0x1C0026944 (PciDestroyRootBus.c)
 *     PciCommitStateTransition @ 0x1C0044EB4 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0044F50 (PciBeginStateTransition.c)
 *     PciIsInTransitionToState @ 0x1C0056CB8 (PciIsInTransitionToState.c)
 *     PciDestroyArbiters @ 0x1C005E838 (PciDestroyArbiters.c)
 *     PciRemoveBusFromTree @ 0x1C006131C (PciRemoveBusFromTree.c)
 *     BusPowerUnregisterPep @ 0x1C0061980 (BusPowerUnregisterPep.c)
 *     PciBus_RunDownWake @ 0x1C0061A00 (PciBus_RunDownWake.c)
 *     PciCleanupCtrlDevExt @ 0x1C0061DD4 (PciCleanupCtrlDevExt.c)
 *     ExpressBridgeDisconnectInterrupt @ 0x1C0062F68 (ExpressBridgeDisconnectInterrupt.c)
 *     PciFpbFdoDestroyNode @ 0x1C0064E58 (PciFpbFdoDestroyNode.c)
 *     PciDestroyResourceHint @ 0x1C0069BDC (PciDestroyResourceHint.c)
 */

NTSTATUS __fastcall PciBus_Remove(PIRP Irp, __int64 a2, __int64 a3)
{
  void *v4; // rcx
  KIRQL v6; // al
  __int64 v7; // r8
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  KIRQL v11; // dl
  int v12; // r8d
  int v13; // r9d
  __int64 v14; // rdx
  void (__fastcall *v15)(_QWORD, __int64); // rax
  void (__fastcall *v16)(_QWORD); // rax
  struct _IO_REMOVE_LOCK *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  _QWORD *v23; // rcx
  _DEVICE_OBJECT *v24; // rbx
  _DEVICE_OBJECT *v25; // rcx

  v4 = *(void **)(a3 + 952);
  if ( v4 )
  {
    PciDestroyResourceHint(v4);
    *(_QWORD *)(a3 + 952) = 0LL;
  }
  if ( (*(_DWORD *)(a3 + 1200) & 1) != 0 )
    PciFpbFdoDestroyNode(a3 + 1008);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a3 + 136) + 1256LL));
  v7 = *(_QWORD *)(a3 + 528);
  if ( *(_QWORD *)(v7 + 8) != a3 + 528 || (v8 = *(_QWORD **)(a3 + 536), *v8 != a3 + 528) )
    __fastfail(3u);
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a3 + 136) + 1256LL), v6);
  PciHibernateInfoUpdate(a3, 0);
  v9 = *(_QWORD *)(a3 + 144);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 928);
    if ( v10 )
    {
      if ( ((*(_DWORD *)v10 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v10 + 1744) )
        PciBus_DisarmForWake(a3);
    }
  }
  PciBus_RunDownWake(a3);
  if ( (*(_BYTE *)(a3 + 728) & 0x40) != 0 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 576));
    if ( (*(_DWORD *)(a3 + 728) & 0x400LL) != 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 576), v11);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(a3 + 728), 0x400uLL);
      KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 576), v11);
      PciBus_PowerReference(a3, 8, v12, v13);
      PciBus_RetireChildPowerIrps(a3);
    }
    if ( !*(_DWORD *)(a3 + 640) )
    {
      v15 = *(void (__fastcall **)(_QWORD, __int64))(a3 + 912);
      if ( v15 )
      {
        LOBYTE(v14) = 1;
        v15(*(_QWORD *)(a3 + 888), v14);
      }
    }
  }
  v16 = *(void (__fastcall **)(_QWORD))(a3 + 904);
  if ( v16 )
    v16(*(_QWORD *)(a3 + 888));
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
  while ( *(_QWORD *)(a3 + 152) )
  {
    v17 = *(struct _IO_REMOVE_LOCK **)(a3 + 152);
    IoAcquireRemoveLockEx(v17 + 5, 0LL, File, 1u, 0x20u);
    IoReleaseRemoveLockAndWaitEx(v17 + 5, 0LL, 0x20u);
    PciDestroyDevice((__int64)v17);
  }
  KeSetEvent((PRKEVENT)(a3 + 168), 0, 0);
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  v18 = *(_QWORD *)(a3 + 960);
  if ( v18 )
  {
    ObfDereferenceObject(*(PVOID *)(v18 + 24));
    ExFreePoolWithTag(*(PVOID *)(a3 + 960), 0x42696350u);
    *(_QWORD *)(a3 + 960) = 0LL;
  }
  BusPowerUnregisterPep(a3);
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 2LL) )
    PciBeginStateTransition(v20, v19);
  PciCommitStateTransition(a3, 2LL);
  if ( !(unsigned int)Feature_3436331320__private_IsEnabledDeviceUsage() )
    PciRemoveBusFromTree(a3);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 32), 0LL, File, 1u, 0x20u);
  v21 = *(_QWORD *)(a3 + 144);
  if ( v21 )
  {
    if ( *(_QWORD *)(v21 + 928) )
    {
      ExpressBridgeDisableInterrupts();
      ExpressBridgeDisconnectInterrupt(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 928LL));
      v22 = *(_QWORD *)(*(_QWORD *)(a3 + 144) + 928LL);
      if ( *(_DWORD *)(v22 + 132) )
        WheaRemoveErrorSource(*(unsigned int *)(v22 + 164));
    }
  }
  IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 32), 0LL, 0x20u);
  if ( (unsigned int)Feature_3436331320__private_IsEnabledDeviceUsage() )
    PciRemoveBusFromTree(a3);
  PciDestroyArbiters(a3);
  v23 = *(_QWORD **)(a3 + 144);
  if ( v23 )
  {
    if ( v23[116] )
    {
      KeFlushQueuedDpcs();
      ExpressDestroyVirtualBridge(*(PVOID *)(*(_QWORD *)(a3 + 144) + 928LL));
      *(_QWORD *)(*(_QWORD *)(a3 + 144) + 928LL) = 0LL;
      v23 = *(_QWORD **)(a3 + 144);
    }
    ExFreePoolWithTag(v23, 0x42696350u);
    *(_QWORD *)(a3 + 144) = 0LL;
  }
  else
  {
    PciDestroyRootBus(a3);
  }
  if ( *(_QWORD *)(a3 + 864) )
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
  if ( *(_QWORD *)(a3 + 872) )
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
  v24 = *(_DEVICE_OBJECT **)(a3 + 272);
  IoDetachDevice(v24);
  IoFreeWorkItem(*(PIO_WORKITEM *)(a3 + 64));
  v25 = *(_DEVICE_OBJECT **)(a3 + 264);
  *(_QWORD *)(a3 + 64) = 0LL;
  IoDeleteDevice(v25);
  if ( _InterlockedExchangeAdd(&PciCreateControlDeviceCount, 0xFFFFFFFF) == 1 )
  {
    PciCleanupCtrlDevExt(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink[4].Flink);
    IoDeleteDevice((PDEVICE_OBJECT)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
    WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink = 0LL;
  }
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  Irp->IoStatus.Status = 0;
  return IofCallDriver(v24, Irp);
}
