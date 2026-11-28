/*
 * XREFs of PciStallBetweenPmcsrWrites @ 0x1C001B8D8
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C0001E00 (PciPowerUpDeviceTimerCallback.c)
 *     PciDeviceWaitWakeCancel @ 0x1C001B280 (PciDeviceWaitWakeCancel.c)
 * Callees:
 *     PciDevice_Delay @ 0x1C0011478 (PciDevice_Delay.c)
 */

__int64 __fastcall PciStallBetweenPmcsrWrites(__int64 a1)
{
  if ( KeGetCurrentIrql() >= 2u )
    return 3221225688LL;
  PciDevice_Delay(a1, 7u);
  return 0LL;
}
