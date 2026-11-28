/*
 * XREFs of NtfsSaveQuotaFlagsSafe @ 0x1C023D2E4
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C023C680 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsSaveQuotaFlags @ 0x1C023CFD8 (NtfsSaveQuotaFlags.c)
 */

void __fastcall NtfsSaveQuotaFlagsSafe(_DWORD *a1, __int64 a2)
{
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 2757909LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 2757909LL);
  }
  NtfsSaveQuotaFlags(a1, a2);
  a1[1] |= 0x40400u;
  a1[3] |= 0x40u;
  NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
  NtfsReleaseVcb((__int64)a1, a2);
}
