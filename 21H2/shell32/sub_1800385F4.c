/*
 * XREFs of sub_1800385F4 @ 0x1800385F4
 * Callers:
 *     sub_1800383B4 @ 0x1800383B4 (sub_1800383B4.c)
 *     sub_1800E6808 @ 0x1800E6808 (sub_1800E6808.c)
 *     sub_1800EA47C @ 0x1800EA47C (sub_1800EA47C.c)
 * Callees:
 *     sub_180038634 @ 0x180038634 (sub_180038634.c)
 */

__int64 __fastcall sub_1800385F4(__int64 a1)
{
  sub_180038634(a1);
  *(_QWORD *)a1 = &off_1805ADA20;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  return a1;
}
