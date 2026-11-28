/*
 * XREFs of PciBus_StirringD0 @ 0x1C001AD70
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ProcessDeferredPmeEvents @ 0x1C0003540 (PciBus_ProcessDeferredPmeEvents.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0023DD0 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 */

__int64 __fastcall PciBus_StirringD0(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 144);
  if ( v2 && *(_QWORD *)(v2 + 928) )
    ExpressDownstreamSwitchPortEnableInterrupts();
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x100uLL);
  PciBus_ProcessDeferredPmeEvents(a1);
  PoFxReportDevicePoweredOn(*(_QWORD *)(a1 + 848));
  return 12LL;
}
