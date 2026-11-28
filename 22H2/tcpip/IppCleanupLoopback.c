/*
 * XREFs of IppCleanupLoopback @ 0x1C016A920
 * Callers:
 *     <none>
 * Callees:
 *     IppLbFreeECs @ 0x1C016ADCC (IppLbFreeECs.c)
 *     IppLbFreeWorkItems @ 0x1C016AEA4 (IppLbFreeWorkItems.c)
 */

__int64 __fastcall IppCleanupLoopback(__int64 a1)
{
  IppLbFreeECs();
  return IppLbFreeWorkItems(a1);
}
