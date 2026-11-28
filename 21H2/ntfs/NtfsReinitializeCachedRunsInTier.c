/*
 * XREFs of NtfsReinitializeCachedRunsInTier @ 0x1C019C204
 * Callers:
 *     NtfsAllocateBitmapRun @ 0x1C011919C (NtfsAllocateBitmapRun.c)
 *     NtfsScanEntireBitmap @ 0x1C019B2CC (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsReinitializeCachedRuns @ 0x1C019C25C (NtfsReinitializeCachedRuns.c)
 */

__int64 __fastcall NtfsReinitializeCachedRunsInTier(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rbx
  __int64 v6; // rdi

  result = NtfsReinitializeCachedRuns(a1, a2 + 88);
  v5 = (_QWORD *)(a2 + 168);
  v6 = 31LL;
  do
  {
    if ( *v5 )
      result = NtfsReinitializeCachedRuns(v4, *v5);
    ++v5;
    --v6;
  }
  while ( v6 );
  return result;
}
