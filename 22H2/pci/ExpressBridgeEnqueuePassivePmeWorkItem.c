/*
 * XREFs of ExpressBridgeEnqueuePassivePmeWorkItem @ 0x1C001CAC4
 * Callers:
 *     PciBus_ProcessDeferredPmeEvents @ 0x1C0003540 (PciBus_ProcessDeferredPmeEvents.c)
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C001D868 (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressRootPortInterruptDpc @ 0x1C0023FA0 (ExpressRootPortInterruptDpc.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressBridgeEnqueuePassivePmeWorkItem(__int64 a1, int a2)
{
  char v4; // si
  __int64 v5; // rbx
  struct _IO_REMOVE_LOCK *v6; // rbp
  __int64 v7; // rbx
  KIRQL v8; // al

  v4 = 0;
  v5 = **(_QWORD **)(a1 + 8);
  v6 = (struct _IO_REMOVE_LOCK *)(v5 + 32);
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 32), (PVOID)0x20656D50, File, 1u, 0x20u) >= 0 )
  {
    v7 = *(_QWORD *)(v5 + 136);
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v7 + 16) + 560LL));
    if ( !*(_BYTE *)(a1 + 1897) )
    {
      v4 = 1;
      *(_BYTE *)(a1 + 1897) = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v7 + 16) + 560LL), v8);
    if ( v4 )
    {
      *(_DWORD *)(a1 + 1920) = a2;
      ExInterlockedInsertTailList((PLIST_ENTRY)(v7 + 1104), (PLIST_ENTRY)(a1 + 1904), (PKSPIN_LOCK)(v7 + 1256));
      KeSetEvent((PRKEVENT)(v7 + 1264), 0, 0);
    }
    else
    {
      IoReleaseRemoveLockEx(v6, (PVOID)0x20656D50, 0x20u);
    }
  }
}
