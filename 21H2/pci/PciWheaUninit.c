/*
 * XREFs of PciWheaUninit @ 0x1C0028448
 * Callers:
 *     PciDriverUnload @ 0x1C0067A90 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

__int64 PciWheaUninit()
{
  return WheaUnconfigureErrorSource(4LL);
}
