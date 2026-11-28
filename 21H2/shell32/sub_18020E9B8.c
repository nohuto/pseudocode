/*
 * XREFs of sub_18020E9B8 @ 0x18020E9B8
 * Callers:
 *     sub_18010AB08 @ 0x18010AB08 (sub_18010AB08.c)
 *     sub_1802073C0 @ 0x1802073C0 (sub_1802073C0.c)
 * Callees:
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 */

bool __fastcall sub_18020E9B8(__int64 a1)
{
  __int64 *v1; // rax

  v1 = sub_180089268(a1, sub_18006A9A0);
  return sub_180085D98((__int64)v1, 0);
}
