/*
 * XREFs of RtlReleaseWriteLockFromDpcLevel @ 0x1C00F4BD4
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A61EC (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlReleaseWriteLockFromDpcLevel(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLockFromDpcLevel(a2);
}
