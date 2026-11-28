/*
 * XREFs of sub_18031850C @ 0x18031850C
 * Callers:
 *     sub_180317450 @ 0x180317450 (sub_180317450.c)
 *     sub_1803188D4 @ 0x1803188D4 (sub_1803188D4.c)
 * Callees:
 *     sub_1802248BC @ 0x1802248BC (sub_1802248BC.c)
 *     sub_18031621C @ 0x18031621C (sub_18031621C.c)
 */

__int64 __fastcall sub_18031850C(__int64 a1, __int64 a2)
{
  __int64 *v4; // rax

  v4 = sub_1802248BC(a1, (void (*)(void))sub_1802054A0);
  sub_18031621C(a1, (__int64)v4, a2);
  return a1;
}
