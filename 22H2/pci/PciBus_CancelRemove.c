/*
 * XREFs of PciBus_CancelRemove @ 0x1C005F3B0
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x1C0042B08 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciBus_CancelRemove(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 2LL);
  return 0LL;
}
