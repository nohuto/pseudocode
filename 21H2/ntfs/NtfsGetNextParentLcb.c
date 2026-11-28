/*
 * XREFs of NtfsGetNextParentLcb @ 0x1C000B958
 * Callers:
 *     NtfsCreateLcb @ 0x1C0101FE0 (NtfsCreateLcb.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsGetNextScb @ 0x1C0135A20 (NtfsGetNextScb.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0164478 (NtfsAcquireParentForSystemFile.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0232784 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsNavigateDownLcb @ 0x1C02577AC (NtfsNavigateDownLcb.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0283530 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsGetNextParentLcbUnsafe @ 0x1C000B9B4 (NtfsGetNextParentLcbUnsafe.c)
 */

__int64 __fastcall NtfsGetNextParentLcb(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 NextParentLcbUnsafe; // rbx

  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  NextParentLcbUnsafe = NtfsGetNextParentLcbUnsafe(v5, a2, a3);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  return NextParentLcbUnsafe;
}
