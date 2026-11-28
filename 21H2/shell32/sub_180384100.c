/*
 * XREFs of sub_180384100 @ 0x180384100
 * Callers:
 *     sub_18037D6F0 @ 0x18037D6F0 (sub_18037D6F0.c)
 * Callees:
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 */

__int64 __fastcall sub_180384100(__int64 a1, void *a2)
{
  return !sub_180059218((volatile __int64 *)(a1 + 64), a2) ? 0x8007000E : 0;
}
