/*
 * XREFs of RssQueueUpdateAdapterAtDpcLevel @ 0x1C02568C0
 * Callers:
 *     RssRunLoadDistribution @ 0x1C0256130 (RssRunLoadDistribution.c)
 *     RssWorkQueueRoutine @ 0x1C0256970 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssQueueUpdateAdapterUnderLock @ 0x1C0256908 (RssQueueUpdateAdapterUnderLock.c)
 */

void __fastcall RssQueueUpdateAdapterAtDpcLevel(__int64 a1)
{
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  RssQueueUpdateAdapterUnderLock(a1);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
}
