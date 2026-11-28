/*
 * XREFs of sub_18031621C @ 0x18031621C
 * Callers:
 *     sub_18031850C @ 0x18031850C (sub_18031850C.c)
 *     sub_1804244BC @ 0x1804244BC (sub_1804244BC.c)
 * Callees:
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 */

__int64 __fastcall sub_18031621C(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a1 + 8) = a3;
  *(_BYTE *)(a1 + 24) = 0;
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  sub_180089334(a1 + 32, a2, a1, 1);
  return a1;
}
