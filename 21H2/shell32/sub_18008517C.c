/*
 * XREFs of sub_18008517C @ 0x18008517C
 * Callers:
 *     sub_180085104 @ 0x180085104 (sub_180085104.c)
 *     sub_1800D8D44 @ 0x1800D8D44 (sub_1800D8D44.c)
 *     sub_1801EB898 @ 0x1801EB898 (sub_1801EB898.c)
 *     sub_180227BC0 @ 0x180227BC0 (sub_180227BC0.c)
 *     sub_180251FCC @ 0x180251FCC (sub_180251FCC.c)
 *     sub_18027E704 @ 0x18027E704 (sub_18027E704.c)
 *     sub_180296938 @ 0x180296938 (sub_180296938.c)
 *     sub_1802CF94C @ 0x1802CF94C (sub_1802CF94C.c)
 *     sub_1803480C4 @ 0x1803480C4 (sub_1803480C4.c)
 *     sub_180363198 @ 0x180363198 (sub_180363198.c)
 *     sub_18037CCDC @ 0x18037CCDC (sub_18037CCDC.c)
 *     sub_1803AD01C @ 0x1803AD01C (sub_1803AD01C.c)
 *     sub_1803CE724 @ 0x1803CE724 (sub_1803CE724.c)
 *     sub_1803E1DCC @ 0x1803E1DCC (sub_1803E1DCC.c)
 *     sub_1804207BC @ 0x1804207BC (sub_1804207BC.c)
 *     sub_18043C290 @ 0x18043C290 (sub_18043C290.c)
 *     sub_18047DDF0 @ 0x18047DDF0 (sub_18047DDF0.c)
 *     sub_1804AA79C @ 0x1804AA79C (sub_1804AA79C.c)
 *     sub_1804E10AC @ 0x1804E10AC (sub_1804E10AC.c)
 *     sub_180537434 @ 0x180537434 (sub_180537434.c)
 *     sub_1805424A8 @ 0x1805424A8 (sub_1805424A8.c)
 * Callees:
 *     sub_1800851A0 @ 0x1800851A0 (sub_1800851A0.c)
 */

__int64 __fastcall sub_18008517C(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_1800851A0(result);
  return result;
}
