/*
 * XREFs of PciDeviceWaitWakeCancel @ 0x1C001B280
 * Callers:
 *     <none>
 * Callees:
 *     ExpressUpdateWakeControl @ 0x1C0002738 (ExpressUpdateWakeControl.c)
 *     PciDeviceSupportsNativeExpressPme @ 0x1C00027F4 (PciDeviceSupportsNativeExpressPme.c)
 *     PciBus_PowerDereference @ 0x1C0006B00 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C000D0F0 (PciBus_PowerReference.c)
 *     PciBus_DisarmForWake @ 0x1C0018948 (PciBus_DisarmForWake.c)
 *     PciDisablePme @ 0x1C001B5EC (PciDisablePme.c)
 *     PciStallBetweenPmcsrWrites @ 0x1C001B8D8 (PciStallBetweenPmcsrWrites.c)
 *     WPP_RECORDER_SF_Dqq @ 0x1C001BCE0 (WPP_RECORDER_SF_Dqq.c)
 */

void __fastcall PciDeviceWaitWakeCancel(__int64 a1, _IRP *a2, int a3, int a4)
{
  __int64 v4; // rdi
  KIRQL v6; // al
  int v7; // r8d
  int v8; // r9d
  __int64 v9; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_Dqq(*(_QWORD *)(*(_QWORD *)(v4 + 144) + 864LL), (_DWORD)a2, a3, a4);
  IoReleaseCancelSpinLock(a2->CancelIrql);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1384));
  *(_QWORD *)(v4 + 1136) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1384), v6);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 1144), 3, 2) == 2 )
  {
    PciBus_PowerReference(*(_QWORD *)(v4 + 144), 7, v7, v8);
    PciDisablePme(v4);
    if ( (*(_QWORD *)(v4 + 1424) & 0x8000000000000LL) != 0 )
      PciStallBetweenPmcsrWrites(v4);
    _InterlockedExchange((volatile __int32 *)(v4 + 1144), 0);
    if ( PciDeviceSupportsNativeExpressPme(v4) )
      ExpressUpdateWakeControl(v4, 0);
    v9 = *(_QWORD *)(v4 + 144);
    if ( *(_QWORD *)(v9 + 144) )
    {
      PciBus_DisarmForWake(v9);
      v9 = *(_QWORD *)(v4 + 144);
    }
    PciBus_PowerDereference((volatile signed __int32 *)v9, 7);
    a2->IoStatus.Status = -1073741536;
    IofCompleteRequest(a2, 0);
  }
}
