/*
 * XREFs of sub_1803CC09C @ 0x1803CC09C
 * Callers:
 *     sub_1803CC0D0 @ 0x1803CC0D0 (sub_1803CC0D0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

__int64 __fastcall sub_1803CC09C(_QWORD *a1)
{
  *a1 = off_1805E3888;
  a1[1] = off_1805E3860;
  return sub_180034C18(a1 + 3);
}
