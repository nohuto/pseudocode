/*
 * XREFs of sub_18042513C @ 0x18042513C
 * Callers:
 *     sub_1804E7A00 @ 0x1804E7A00 (sub_1804E7A00.c)
 * Callees:
 *     sub_18010FBB4 @ 0x18010FBB4 (sub_18010FBB4.c)
 */

__int64 __fastcall sub_18042513C(__int64 a1)
{
  sub_18010FBB4(a1);
  *(_QWORD *)(a1 + 8) = -1LL;
  *(_QWORD *)(a1 + 16) = -1LL;
  return a1;
}
