/*
 * XREFs of PciProcessHotPlugInterrupts @ 0x1C0021E2C
 * Callers:
 *     PciHotPlugCommandTimer @ 0x1C0020F20 (PciHotPlugCommandTimer.c)
 *     ExpressDownstreamSwitchPortInterruptDpc @ 0x1C0023F20 (ExpressDownstreamSwitchPortInterruptDpc.c)
 *     ExpressRootPortInterruptDpc @ 0x1C0024FA0 (ExpressRootPortInterruptDpc.c)
 * Callees:
 *     PciProcessCommandCompleteInterrupt @ 0x1C002105C (PciProcessCommandCompleteInterrupt.c)
 *     PciProcessHotPlugQueues @ 0x1C0021E74 (PciProcessHotPlugQueues.c)
 *     PciProcessSlotInterrupts @ 0x1C002200C (PciProcessSlotInterrupts.c)
 */

__int64 __fastcall PciProcessHotPlugInterrupts(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)a2 )
    PciProcessCommandCompleteInterrupt(a1);
  if ( *(_DWORD *)(a2 + 4) )
    PciProcessSlotInterrupts(a1, a2);
  return PciProcessHotPlugQueues(a1);
}
