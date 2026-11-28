/*
 * XREFs of PciCfgCheckSecurePciManageConfigSpace @ 0x1C004EF24
 * Callers:
 *     DriverEntry @ 0x1C006E75C (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 PciCfgCheckSecurePciManageConfigSpace()
{
  __int64 result; // rax

  result = VslGetSecurePciEnabled();
  PciCfgManagedBySecurePci = (_BYTE)result != 0;
  return result;
}
