/*
 * XREFs of IppCleanupLoopback @ 0x1C016C200
 * Callers:
 *     <none>
 * Callees:
 *     IppLbFreeECs @ 0x1C016C6AC (IppLbFreeECs.c)
 *     IppLbFreeWorkItems @ 0x1C016C784 (IppLbFreeWorkItems.c)
 */

__int64 __fastcall IppCleanupLoopback(__int64 a1)
{
  IppLbFreeECs();
  return IppLbFreeWorkItems(a1);
}
