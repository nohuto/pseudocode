/*
 * XREFs of sub_180575A60 @ 0x180575A60
 * Callers:
 *     sub_180574C30 @ 0x180574C30 (sub_180574C30.c)
 *     sub_1805758A0 @ 0x1805758A0 (sub_1805758A0.c)
 * Callees:
 *     sub_18004E45C @ 0x18004E45C (sub_18004E45C.c)
 *     sub_18004E858 @ 0x18004E858 (sub_18004E858.c)
 */

LRESULT __fastcall sub_180575A60(__int64 *a1)
{
  sub_18004E858(a1);
  sub_18004E45C((__int64)a1);
  return sub_18004EB20((__int64)a1, 1);
}
