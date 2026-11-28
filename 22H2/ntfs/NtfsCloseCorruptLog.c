/*
 * XREFs of NtfsCloseCorruptLog @ 0x1C01677C8
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C01664D0 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C0018E60 (NtfsDecrementCloseCounts.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0148C20 (NtfsDeleteInternalAttributeStream.c)
 */

void __fastcall NtfsCloseCorruptLog(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx

  v4 = *a2;
  if ( v4 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v4 + 168), v4, 4);
    NtfsDeleteInternalAttributeStream(a1, *a2, 1, 0);
    NtfsDecrementCloseCounts(a1, *a2, 0LL, 1, 0, 1, 0LL);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*a2 + 168), 0);
    *a2 = 0LL;
  }
}
