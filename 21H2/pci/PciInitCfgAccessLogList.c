/*
 * XREFs of PciInitCfgAccessLogList @ 0x1C0051180
 * Callers:
 *     DriverEntry @ 0x1C007075C (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 *PciInitCfgAccessLogList()
{
  __int64 *result; // rax

  KeInitializeSpinLock(&PciCfgAccessLogListLock);
  result = &PciCfgAccessLogListHead;
  qword_1C0035858 = (__int64)&PciCfgAccessLogListHead;
  PciCfgAccessLogListHead = (__int64)&PciCfgAccessLogListHead;
  return result;
}
