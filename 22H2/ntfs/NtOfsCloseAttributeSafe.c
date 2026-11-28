/*
 * XREFs of NtOfsCloseAttributeSafe @ 0x1C0167970
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C01664D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B0C40 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0018E60 (NtfsDecrementCloseCounts.c)
 */

_QWORD *__fastcall NtOfsCloseAttributeSafe(int a1, __int64 a2)
{
  _QWORD *result; // rax

  if ( a2 )
    return NtfsDecrementCloseCounts(a1, a2, 0LL, 1, 0, 1, 0LL);
  return result;
}
