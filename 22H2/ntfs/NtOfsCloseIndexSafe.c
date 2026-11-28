/*
 * XREFs of NtOfsCloseIndexSafe @ 0x1C0167760
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C01664D0 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C0018E60 (NtfsDecrementCloseCounts.c)
 */

_QWORD *__fastcall NtOfsCloseIndexSafe(__int64 a1, __int64 *a2)
{
  int v3; // edi
  __int64 v4; // rdx
  _QWORD *result; // rax

  v3 = a1;
  v4 = *a2;
  if ( v4 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v4 + 168), v4, 4);
    result = NtfsDecrementCloseCounts(v3, *a2, 0LL, 1, 0, 0, 0LL);
    *a2 = 0LL;
  }
  return result;
}
