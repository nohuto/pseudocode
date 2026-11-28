/*
 * XREFs of sub_18004B5B8 @ 0x18004B5B8
 * Callers:
 *     sub_18004B060 @ 0x18004B060 (sub_18004B060.c)
 *     sub_18004B2BC @ 0x18004B2BC (sub_18004B2BC.c)
 *     sub_1800A4044 @ 0x1800A4044 (sub_1800A4044.c)
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_1800A58DC @ 0x1800A58DC (sub_1800A58DC.c)
 * Callees:
 *     sub_1800A5A30 @ 0x1800A5A30 (sub_1800A5A30.c)
 */

_BOOL8 __fastcall sub_18004B5B8(__int64 a1, __int64 a2, __int64 a3)
{
  return (int)sub_1800A5A30(a1 + 128, a2, 0LL, a3, 0LL, 0LL, 0LL) >= 0;
}
