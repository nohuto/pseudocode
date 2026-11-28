/*
 * XREFs of ExpressUpdateWakeControl @ 0x1C0002738
 * Callers:
 *     PciDevice_WaitWake @ 0x1C0002430 (PciDevice_WaitWake.c)
 *     PciDeviceWaitWakeCancel @ 0x1C001B280 (PciDeviceWaitWakeCancel.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ExpressUpdateWakeControl(__int64 a1, char a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  KIRQL v5; // si
  void (__fastcall *v6)(_QWORD, __int64); // rax

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL);
  v5 = KeAcquireSpinLockRaiseToDpc(&ExpressWakeControlLock);
  if ( a2 )
  {
    if ( ++ExpressDevicesEnabledForWake != 1 )
      goto LABEL_4;
    v6 = *(void (__fastcall **)(_QWORD, __int64))(v3 + 72);
    if ( !v6 )
      goto LABEL_4;
    LOBYTE(v4) = 1;
LABEL_9:
    v6(*(_QWORD *)(v3 + 8), v4);
    goto LABEL_4;
  }
  if ( !--ExpressDevicesEnabledForWake )
  {
    v6 = *(void (__fastcall **)(_QWORD, __int64))(v3 + 72);
    if ( v6 )
    {
      v4 = 0LL;
      goto LABEL_9;
    }
  }
LABEL_4:
  KeReleaseSpinLock(&ExpressWakeControlLock, v5);
}
