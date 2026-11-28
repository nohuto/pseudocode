/*
 * XREFs of StartPollingLoop @ 0x1C001D0A8
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006780 (HidpIrpMajorDeviceControl.c)
 *     HidpStartCollectionPDO @ 0x1C0034A30 (HidpStartCollectionPDO.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall StartPollingLoop(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // r12
  KSPIN_LOCK *v5; // rbp
  KIRQL v7; // bl

  v3 = *(unsigned int *)(a2 + 4);
  v5 = (KSPIN_LOCK *)(a2 + 208);
  if ( a3 )
  {
    *(_QWORD *)(a2 + 200) = a2 + 192;
    *(_QWORD *)(a2 + 192) = a2 + 192;
    KeInitializeSpinLock((PKSPIN_LOCK)(a2 + 208));
    KeInitializeTimer((PKTIMER)(a2 + 64));
  }
  v7 = KeAcquireSpinLockRaiseToDpc(v5);
  KeInitializeDpc(
    (PRKDPC)(a2 + 128),
    (PKDEFERRED_ROUTINE)HidpPolledTimerDpc,
    (PVOID)(*(_QWORD *)(*(_QWORD *)(a1 + 288) + 8 * v3) + 32LL));
  KeReleaseSpinLock(v5, v7);
  return KeSetTimer(
           (PKTIMER)(a2 + 64),
           (LARGE_INTEGER)((unsigned int)(-10000 * *(_DWORD *)(a2 + 60)) | 0xFFFFFFFF00000000uLL),
           (PKDPC)(a2 + 128));
}
