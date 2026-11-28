/*
 * XREFs of sub_18033280C @ 0x18033280C
 * Callers:
 *     sub_18033BD1C @ 0x18033BD1C (sub_18033BD1C.c)
 * Callees:
 *     sub_18032D684 @ 0x18032D684 (sub_18032D684.c)
 *     sub_1803377A8 @ 0x1803377A8 (sub_1803377A8.c)
 */

__int64 __fastcall sub_18033280C(__int64 a1)
{
  *(_WORD *)(a1 + 160) = 0;
  sub_1803377A8();
  sub_18032D684(a1, 0.5, 0.1, 20, 0.5, 0.1, 20);
  return 0LL;
}
