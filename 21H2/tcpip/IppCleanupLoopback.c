/*
 * XREFs of IppCleanupLoopback @ 0x1C016C190
 * Callers:
 *     <none>
 * Callees:
 *     IppLbFreeECs @ 0x1C016C63C (IppLbFreeECs.c)
 *     IppLbFreeWorkItems @ 0x1C016C714 (IppLbFreeWorkItems.c)
 */

__int64 __fastcall IppCleanupLoopback(__int64 a1)
{
  IppLbFreeECs();
  return IppLbFreeWorkItems(a1);
}
