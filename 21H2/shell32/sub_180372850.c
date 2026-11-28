/*
 * XREFs of sub_180372850 @ 0x180372850
 * Callers:
 *     sub_180372E50 @ 0x180372E50 (sub_180372E50.c)
 *     sub_1803757C0 @ 0x1803757C0 (sub_1803757C0.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_180372850(__int64 *lpMem)
{
  sub_1800AB7BC(*lpMem);
  sub_18011498C(lpMem);
  return lpMem;
}
