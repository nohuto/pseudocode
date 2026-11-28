/*
 * XREFs of PciCfgInitializeRecordContext @ 0x1C0051264
 * Callers:
 *     DriverEntry @ 0x1C007075C (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0013200 (memset.c)
 */

void PciCfgInitializeRecordContext()
{
  memset(&PciCfgRecordContext, 0, 0x40uLL);
  KeInitializeEvent(&Event, SynchronizationEvent, 1u);
}
