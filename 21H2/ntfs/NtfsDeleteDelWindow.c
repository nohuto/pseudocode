/*
 * XREFs of NtfsDeleteDelWindow @ 0x1C0112524
 * Callers:
 *     NtfsCompactCachedRuns @ 0x1C0111098 (NtfsCompactCachedRuns.c)
 *     NtfsAddDelWindow @ 0x1C0112D78 (NtfsAddDelWindow.c)
 *     NtfsShrinkDelWindow @ 0x1C0113C84 (NtfsShrinkDelWindow.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C0115B88 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C0116068 (NtfsShrinkLengthInCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C00369C0 (memmove.c)
 */

unsigned __int64 __fastcall NtfsDeleteDelWindow(__int64 a1, char a2, unsigned __int16 a3)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rdi
  int v6; // edx
  unsigned __int64 result; // rax

  if ( a2 )
    v4 = *(_QWORD *)(a1 + 32);
  else
    v4 = *(_QWORD *)(a1 + 40);
  v5 = -(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFFEuLL;
  v6 = *(unsigned __int16 *)(v5 + a1 + 66);
  result = (unsigned int)(v6 - 1);
  if ( a3 < (int)result )
  {
    result = (unsigned __int64)memmove((void *)(v4 + 4LL * a3), (const void *)(v4 + 4LL * a3 + 4), 4LL * (v6 - a3 - 1));
    LOWORD(v6) = *(_WORD *)(v5 + a1 + 66);
  }
  *(_WORD *)(v5 + a1 + 66) = v6 - 1;
  return result;
}
