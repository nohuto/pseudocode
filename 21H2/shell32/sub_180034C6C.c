/*
 * XREFs of sub_180034C6C @ 0x180034C6C
 * Callers:
 *     sub_180034660 @ 0x180034660 (sub_180034660.c)
 *     sub_180164866 @ 0x180164866 (sub_180164866.c)
 *     sub_1805329C0 @ 0x1805329C0 (sub_1805329C0.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 */

__int64 __fastcall sub_180034C6C(_QWORD *a1)
{
  *a1 = &off_1805AD4A0;
  a1[1] = &off_1805AD480;
  sub_180048740(a1 + 2, 0LL);
  return sub_180048740(a1 + 3, 0LL);
}
