/*
 * XREFs of sub_180028AB8 @ 0x180028AB8
 * Callers:
 *     sub_1800266C0 @ 0x1800266C0 (sub_1800266C0.c)
 *     sub_18059F350 @ 0x18059F350 (sub_18059F350.c)
 *     sub_1805A5120 @ 0x1805A5120 (sub_1805A5120.c)
 * Callees:
 *     sub_180028B74 @ 0x180028B74 (sub_180028B74.c)
 */

__int64 __fastcall sub_180028AB8(__int64 a1, unsigned int a2)
{
  sub_180028B74(a1, 2LL, a2);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 392LL))(a1);
}
