/*
 * XREFs of ExpressBridgeDisableInterrupts @ 0x1C001C9C4
 * Callers:
 *     PciBus_Remove @ 0x1C0017C10 (PciBus_Remove.c)
 *     PciBusPowerDown @ 0x1C00183A0 (PciBusPowerDown.c)
 *     PciBus_SurpriseRemoval @ 0x1C005F620 (PciBus_SurpriseRemoval.c)
 *     ExpressBridgeStop @ 0x1C0060F3C (ExpressBridgeStop.c)
 * Callees:
 *     ExpressRootPortDisableInterrupts @ 0x1C0004D44 (ExpressRootPortDisableInterrupts.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C0022D50 (ExpressDownstreamSwitchPortDisableInterrupts.c)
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
