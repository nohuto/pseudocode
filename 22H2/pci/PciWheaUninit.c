/*
 * XREFs of PciWheaUninit @ 0x1C0027408
 * Callers:
 *     PciDriverUnload @ 0x1C00658A0 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

__int64 PciWheaUninit()
{
  return WheaUnconfigureErrorSource(4LL);
}
