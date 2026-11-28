/*
 * XREFs of ExpressBridgeDisableInterrupts @ 0x1C001D8A4
 * Callers:
 *     PciBus_Remove @ 0x1C0018AD0 (PciBus_Remove.c)
 *     PciBusPowerDown @ 0x1C0019280 (PciBusPowerDown.c)
 *     PciBus_SurpriseRemoval @ 0x1C00618E0 (PciBus_SurpriseRemoval.c)
 *     ExpressBridgeStop @ 0x1C006312C (ExpressBridgeStop.c)
 * Callees:
 *     ExpressRootPortDisableInterrupts @ 0x1C0004D44 (ExpressRootPortDisableInterrupts.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C0023D20 (ExpressDownstreamSwitchPortDisableInterrupts.c)
 */

void __fastcall ExpressBridgeDisableInterrupts(_DWORD *a1)
{
  if ( *a1 == 4 )
  {
    ExpressRootPortDisableInterrupts((__int64)a1);
  }
  else if ( *a1 == 6 )
  {
    ExpressDownstreamSwitchPortDisableInterrupts();
  }
}
