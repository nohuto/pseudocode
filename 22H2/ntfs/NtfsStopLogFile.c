/*
 * XREFs of NtfsStopLogFile @ 0x1C0167854
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C01664D0 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsFlushToLsn @ 0x1C011D440 (LfsFlushToLsn.c)
 *     NtfsPurgeCacheSection @ 0x1C015D4CC (NtfsPurgeCacheSection.c)
 *     LfsCloseLogFile @ 0x1C0167A78 (LfsCloseLogFile.c)
 */

char __fastcall NtfsStopLogFile(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rsi
  int v5; // eax
  char v6; // di

  v2 = a2;
  v4 = *(_QWORD *)(a2 + 232);
  v5 = *(_DWORD *)(a2 + 4);
  if ( (v5 & 0x1000) != 0 )
  {
    if ( (v5 & 0x2000000) != 0 || (v5 & 0x8000000) != 0 )
    {
      v6 = 1;
    }
    else
    {
      v6 = 0;
      LfsFlushToLsn(v4, NtfsLargeMax);
    }
    if ( (*(_DWORD *)(v2 + 4) & 0x1000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v2 + 4), 0xFFFFEFFF);
    LOBYTE(a2) = v6;
    LOBYTE(v5) = LfsCloseLogFile(v4, a2);
    if ( (*(_DWORD *)(v2 + 24) & 0x40000) != 0 )
      LOBYTE(v5) = NtfsPurgeCacheSection(a1, *(_QWORD **)(v2 + 64), 0LL, 0, 0);
  }
  return v5;
}
