/*
 * XREFs of PciDevice_Remove @ 0x1C0010620
 * Callers:
 *     <none>
 * Callees:
 *     PciUpdateSaveRestoreData @ 0x1C0003BB0 (PciUpdateSaveRestoreData.c)
 *     PciDisableInterrupts @ 0x1C0004038 (PciDisableInterrupts.c)
 *     PciDisconnectDevice @ 0x1C00043A0 (PciDisconnectDevice.c)
 *     PciBus_PowerDereference @ 0x1C0006B00 (PciBus_PowerDereference.c)
 *     PciIsSameDevice @ 0x1C0008BF0 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C00090A0 (PciReadSlotIdData.c)
 *     PciBridgeUpdateD3Availability @ 0x1C000DD7C (PciBridgeUpdateD3Availability.c)
 *     PciDiagUnregisterDeviceBlocker @ 0x1C0010A9C (PciDiagUnregisterDeviceBlocker.c)
 *     PciDestroyDevice @ 0x1C0010B04 (PciDestroyDevice.c)
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     PciCanDisableDevice @ 0x1C001AD84 (PciCanDisableDevice.c)
 *     ExpressWaitForPendingTransactions @ 0x1C001E4BC (ExpressWaitForPendingTransactions.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C003D3A0 (PciSetHardwarePowerStatePassive.c)
 *     PciCommitStateTransition @ 0x1C0042C24 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0042CC0 (PciBeginStateTransition.c)
 *     PciIsInTransitionToState @ 0x1C0054680 (PciIsInTransitionToState.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C0054A28 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciVirtualizationConfigureAcs @ 0x1C0069648 (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciDevice_Remove(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  __int64 v5; // rax
  unsigned int *v6; // rcx
  _BYTE *v7; // rcx
  int CanDisableDevice; // edi
  volatile signed __int32 *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  char v14; // al
  KIRQL v15; // r14
  void *v16; // rdi
  __int64 v18; // [rsp+30h] [rbp-48h] BYREF
  int v19; // [rsp+38h] [rbp-40h]
  __int16 v20; // [rsp+3Ch] [rbp-3Ch]

  v18 = 0LL;
  v19 = 0;
  v20 = 0;
  if ( *(_BYTE *)(a3 + 48) == 1 )
  {
    v4 = *(_DWORD *)(a3 + 1416);
    if ( (v4 & 2) != 0 )
    {
      *(_DWORD *)(a3 + 1416) = v4 | 1;
      if ( (v4 & 1) == 0 )
      {
        v5 = *(_QWORD *)(a3 + 144);
        if ( v5 )
        {
          v6 = *(unsigned int **)(v5 + 144);
          if ( v6 )
            PciBridgeUpdateD3Availability(v6);
        }
      }
    }
  }
  if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 144), *(_DWORD *)(a3 + 32), (__int64)&v18) < 0
    || !PciIsSameDevice(a3, (__int64)&v18) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1400), 0xFFFFFFFFFFFFFEFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1400) & 0x100LL) != 0 )
  {
    if ( *(_DWORD *)(a3 + 4) == 1 )
      PciUpdateSaveRestoreData(a3, a3 + 1080);
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 3 )
    {
      PciDisableInterrupts(v7);
      PciDisconnectDevice(a3);
      if ( *(_QWORD *)(a3 + 200) )
        ExpressWaitForPendingTransactions();
      if ( *(_DWORD *)(a3 + 1096) != 4
        && !CanDisableDevice
        && (*(_DWORD *)(a3 + 1148) != 3
         || *(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL)
         || (*(_DWORD *)(a3 + 1400) & 0x20000000) == 0) )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4LL);
        v9 = *(volatile signed __int32 **)(a3 + 144);
        *(_DWORD *)(a3 + 1096) = 4;
        PciBus_PowerDereference(v9, 1);
      }
    }
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1400), 0x200000uLL);
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( *(_DWORD *)(a3 + 904) == 3 )
  {
    v10 = *(void **)(a3 + 920);
    if ( v10 )
    {
      MmUnmapIoSpace(v10, (unsigned int)(16 * *(_DWORD *)(a3 + 1044)));
      *(_QWORD *)(a3 + 920) = 0LL;
    }
  }
  v11 = *(_QWORD *)(a3 + 200);
  if ( v11 && *(_BYTE *)(v11 + 389) )
  {
    PciVirtualizationConfigureAcs(a3, (unsigned __int16)PciAcsBitsForIov, 0LL);
    *(_BYTE *)(*(_QWORD *)(a3 + 200) + 389LL) = 0;
  }
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 0LL) && *(_DWORD *)(a3 + 4) == 1 )
    ((void (*)(void))PciBeginStateTransition)();
  if ( (unsigned __int8)PciIsInTransitionToState(a3, 0LL) )
    ((void (*)(void))PciCommitStateTransition)();
  if ( (*(_DWORD *)(a3 + 1400) & 0x200LL) != 0 )
  {
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, File, 1u, 0x20u);
    v13 = *(_QWORD *)(a3 + 1120);
    if ( v13 )
    {
      LOBYTE(v12) = 1;
      v14 = ExDeleteTimer(v13, v12, 0LL, 0LL);
      *(_QWORD *)(a3 + 1120) = 0LL;
      if ( v14 )
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, 0x20u);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, 0x20u);
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1384));
    if ( (*(_DWORD *)(a3 + 1400) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1400), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1384), v15);
    if ( (*(_DWORD *)(a3 + 1400) & 0x80000000) != 0 )
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 280LL), BusRelations);
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, File, 1u, 0x20u);
    PciBeginStateTransition(a3, 2LL);
    PciCommitStateTransition(a3, 2LL);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, 0x20u);
    v16 = (void *)(*(_QWORD *)(a3 + 144) + 168LL);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(v16, Executive, 0, 0, 0LL);
    PciDestroyDevice(a3);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a3 + 144) + 168LL), 0, 0);
    KeLeaveCriticalRegion();
    if ( *(_DWORD *)(a3 + 1096) == 1 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 1);
      *(_DWORD *)(a3 + 1096) = 4;
    }
    if ( (*(_DWORD *)(a3 + 1400) & 0x1000000) == 0 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 4);
      if ( *(_DWORD *)(a3 + 1148) != 3 )
        PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 0);
    }
  }
  PciDiagUnregisterDeviceBlocker(a3);
  return 0LL;
}
