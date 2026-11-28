/*
 * XREFs of sub_18000512C @ 0x18000512C
 * Callers:
 *     sub_18000504C @ 0x18000504C (sub_18000504C.c)
 *     sub_180222148 @ 0x180222148 (sub_180222148.c)
 * Callees:
 *     sub_18000531C @ 0x18000531C (sub_18000531C.c)
 */

__int64 __fastcall sub_18000512C(__int64 a1, HMENU a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  sub_18000531C(a2, a3 + 18, a6);
  sub_18000531C(a2, a3 + 17, a5);
  sub_18000531C(a2, a3 + 16, 0LL);
  return sub_18000531C(a2, a3 + 19, 0LL);
}
