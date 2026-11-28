/*
 * XREFs of PciDestroyDevice @ 0x1C0010AF4
 * Callers:
 *     PciDevice_Remove @ 0x1C0010610 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C0018AD0 (PciBus_Remove.c)
 * Callees:
 *     ExpressDestroyPort @ 0x1C0010C20 (ExpressDestroyPort.c)
 *     PciD3ColdAuxPowerAndTimingDeviceInfoUnlink @ 0x1C0010C88 (PciD3ColdAuxPowerAndTimingDeviceInfoUnlink.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C001ED98 (ExpressDestroyCompatibilityPort.c)
 *     PciCfgDestroyRecord @ 0x1C0056CD4 (PciCfgDestroyRecord.c)
 *     PciRemoveDeviceFromChildList @ 0x1C0056DA8 (PciRemoveDeviceFromChildList.c)
 *     ExpressBridgeUnregisterDeviceForAspmCallbacks @ 0x1C0056E08 (ExpressBridgeUnregisterDeviceForAspmCallbacks.c)
 *     ExpressRemoveIntegratedPortFromRootComplex @ 0x1C0056E28 (ExpressRemoveIntegratedPortFromRootComplex.c)
 *     PciDebugDevicePowerCallbackDeregister @ 0x1C0056ED0 (PciDebugDevicePowerCallbackDeregister.c)
 *     ExpressBridgeRequestAriEnable @ 0x1C0062F90 (ExpressBridgeRequestAriEnable.c)
 *     PciFpbPdoDestroyNode @ 0x1C0065234 (PciFpbPdoDestroyNode.c)
 */

void __fastcall PciDestroyDevice(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rcx
  _DWORD *v7; // rdi
  __int64 v8; // rcx
  void (__fastcall *v9)(_QWORD); // rax
  struct _IO_WORKITEM *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  __int64 v13; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v2 = *(_DWORD *)(a1 + 1660);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v2 & 1) != 0 )
    PciFpbPdoDestroyNode(a1 + 1608);
  PciD3ColdAuxPowerAndTimingDeviceInfoUnlink(a1);
  PciDebugDevicePowerCallbackDeregister(a1);
  if ( *(_DWORD *)(a1 + 1040) == 3 )
  {
    v11 = *(void **)(a1 + 936);
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0x42696350u);
      *(_QWORD *)(a1 + 936) = 0LL;
    }
    v12 = *(void **)(a1 + 944);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0x42696350u);
      *(_QWORD *)(a1 + 944) = 0LL;
    }
  }
  v6 = *(_QWORD *)(a1 + 208);
  if ( v6 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 32), &LockHandle);
    v13 = *(_QWORD *)(a1 + 208);
    if ( *(_QWORD *)(v13 + 24) == a1 )
      *(_QWORD *)(v13 + 24) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v7 = *(_DWORD **)(a1 + 200);
  if ( v7 )
  {
    if ( (unsigned int)(*v7 - 9) <= 1 )
      ExpressRemoveIntegratedPortFromRootComplex(*(_QWORD *)(a1 + 200));
    ExpressBridgeUnregisterDeviceForAspmCallbacks(v7);
    ExpressDestroyPort(v7);
  }
  v8 = *(_QWORD *)(a1 + 192);
  if ( v8 )
    ExpressDestroyCompatibilityPort(v8, v4, v5);
  PciRemoveDeviceFromChildList(a1);
  if ( (*(_DWORD *)(a1 + 1400) & 0x400000LL) != 0 )
  {
    ExpressBridgeRequestAriEnable(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 928LL), 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1400), 0xFFFFFFFFFFBFFFFFuLL);
  }
  v9 = *(void (__fastcall **)(_QWORD))(a1 + 1312);
  if ( v9 )
    v9(*(_QWORD *)(a1 + 1296));
  PciCfgDestroyRecord(a1);
  v10 = *(struct _IO_WORKITEM **)(a1 + 88);
  *(_DWORD *)a1 = 57005;
  IoFreeWorkItem(v10);
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a1 + 128));
}
