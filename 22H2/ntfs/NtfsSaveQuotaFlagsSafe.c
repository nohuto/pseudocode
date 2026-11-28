/*
 * XREFs of NtfsSaveQuotaFlagsSafe @ 0x1C02391A8
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C02385B0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtfsSaveQuotaFlags @ 0x1C0238F08 (NtfsSaveQuotaFlags.c)
 */

void __fastcall NtfsSaveQuotaFlagsSafe(__int64 a1, __int64 a2)
{
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2757749LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2757749LL);
  }
  NtfsSaveQuotaFlags((_QWORD *)a1, a2);
  *(_DWORD *)(a1 + 4) |= 0x40400u;
  *(_DWORD *)(a1 + 12) |= 0x40u;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
  NtfsReleaseVcb(a1, a2);
}
