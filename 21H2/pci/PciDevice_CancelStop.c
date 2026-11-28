/*
 * XREFs of PciDevice_CancelStop @ 0x1C00621D0
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x1C0044D98 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciDevice_CancelStop(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 3LL);
  return 0LL;
}
