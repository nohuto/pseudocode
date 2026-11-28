/*
 * XREFs of sub_18004C5EC @ 0x18004C5EC
 * Callers:
 *     sub_180002910 @ 0x180002910 (sub_180002910.c)
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION *sub_18004C5EC()
{
  InitializeCriticalSection(&stru_1807044E0);
  qword_180704508 = 0LL;
  return &stru_1807044E0;
}
