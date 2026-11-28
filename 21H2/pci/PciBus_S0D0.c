/*
 * XREFs of PciBus_S0D0 @ 0x1C001A560
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_SignalWorkerRetireD0Irps @ 0x1C0003448 (PciBus_SignalWorkerRetireD0Irps.c)
 *     PciBus_ProcessDeferredPmeEvents @ 0x1C0003540 (PciBus_ProcessDeferredPmeEvents.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0023DD0 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 *     PciUnconfigureTraditionalBusNumber @ 0x1C0027AA0 (PciUnconfigureTraditionalBusNumber.c)
 *     PciUnconfigureTraditionalMemoryWindows @ 0x1C0027B00 (PciUnconfigureTraditionalMemoryWindows.c)
 */

__int64 __fastcall PciBus_S0D0(__int64 a1)
{
  __int64 i; // rdi
  __int64 v3; // rax
  KIRQL v4; // di
  __int64 *v5; // rdx
  __int64 v6; // rcx
  __int64 **v7; // r8

  if ( (*(_DWORD *)(a1 + 1200) & 1) != 0 )
  {
    for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      if ( *(_BYTE *)(i + 48) == 1 )
      {
        PciUnconfigureTraditionalBusNumber(i);
        PciUnconfigureTraditionalMemoryWindows(i);
      }
    }
  }
  v3 = *(_QWORD *)(a1 + 144);
  if ( v3 && *(_QWORD *)(v3 + 928) )
    ExpressDownstreamSwitchPortEnableInterrupts();
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFF7FFuLL);
  *(_DWORD *)(*(_QWORD *)(a1 + 408) + 48LL) = 0;
  IofCompleteRequest(*(PIRP *)(a1 + 408), 0);
  *(_QWORD *)(a1 + 408) = 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x100uLL);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
  if ( (*(_DWORD *)(a1 + 728) & 0x10000000) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x10000000uLL);
    v5 = (__int64 *)(a1 + 528);
    v6 = *(_QWORD *)(a1 + 136) + 1216LL;
    v7 = *(__int64 ***)(*(_QWORD *)(a1 + 136) + 1224LL);
    if ( *v7 != (__int64 *)v6 )
      __fastfail(3u);
    *v5 = v6;
    *(_QWORD *)(a1 + 536) = v7;
    *v7 = v5;
    *(_QWORD *)(v6 + 8) = v5;
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1456LL), 0, 0);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL), v4);
  PciBus_ProcessDeferredPmeEvents(a1);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x100uLL);
  KeSetEvent((PRKEVENT)(a1 + 600), 0, 0);
  PoFxReportDevicePoweredOn(*(_QWORD *)(a1 + 848));
  PciBus_SignalWorkerRetireD0Irps(a1);
  return 12LL;
}
