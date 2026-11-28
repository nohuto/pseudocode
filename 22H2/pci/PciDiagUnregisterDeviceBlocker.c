/*
 * XREFs of PciDiagUnregisterDeviceBlocker @ 0x1C0010A9C
 * Callers:
 *     PciDevice_Remove @ 0x1C0010620 (PciDevice_Remove.c)
 *     PciDevice_Stop @ 0x1C00602D0 (PciDevice_Stop.c)
 *     PciDiagRebuildSleepstudyTreeWorker @ 0x1C00606A0 (PciDiagRebuildSleepstudyTreeWorker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PciDiagUnregisterDeviceBlocker(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  __int64 v4; // rsi

  v1 = (KSPIN_LOCK *)(a1 + 1840);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1840));
  v4 = *(_QWORD *)(a1 + 1856);
  *(_QWORD *)(a1 + 1856) = 0LL;
  KeReleaseSpinLock(v1, v3);
  if ( v4 )
  {
    if ( qword_1C0034AF8 )
      qword_1C0034AF8(v4);
  }
}
