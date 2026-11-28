/*
 * XREFs of RssQueueUpdateAdapterAtDpcLevel @ 0x1C02578C0
 * Callers:
 *     RssRunLoadDistribution @ 0x1C0257130 (RssRunLoadDistribution.c)
 *     RssWorkQueueRoutine @ 0x1C0257970 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssQueueUpdateAdapterUnderLock @ 0x1C0257908 (RssQueueUpdateAdapterUnderLock.c)
 */

void __fastcall RssQueueUpdateAdapterAtDpcLevel(__int64 a1)
{
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  RssQueueUpdateAdapterUnderLock(a1);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
}
