/*
 * XREFs of sub_1804244BC @ 0x1804244BC
 * Callers:
 *     sub_180422B10 @ 0x180422B10 (sub_180422B10.c)
 *     sub_180422C50 @ 0x180422C50 (sub_180422C50.c)
 * Callees:
 *     sub_18031621C @ 0x18031621C (sub_18031621C.c)
 *     sub_1804245C8 @ 0x1804245C8 (sub_1804245C8.c)
 */

__int64 __fastcall sub_1804244BC(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  v4 = sub_1804245C8(a1, sub_180421F60);
  sub_18031621C(a1, v4, a2);
  return a1;
}
