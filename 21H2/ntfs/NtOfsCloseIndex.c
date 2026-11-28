/*
 * XREFs of NtOfsCloseIndex @ 0x1C0285464
 * Callers:
 *     NtfsInitializeQuotaIndex @ 0x1C0194E88 (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000CB20 (NtfsDecrementCloseCounts.c)
 */

_QWORD *__fastcall NtOfsCloseIndex(int a1, __int64 a2)
{
  return NtfsDecrementCloseCounts(a1, a2, 0LL, 1, 0, 0, 0LL);
}
