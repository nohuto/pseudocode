/*
 * XREFs of sub_180121818 @ 0x180121818
 * Callers:
 *     sub_1804372F0 @ 0x1804372F0 (sub_1804372F0.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 */

__int64 __fastcall sub_180121818(__int64 a1)
{
  sub_180055200(a1);
  *(_QWORD *)(a1 + 8) = -1LL;
  *(_QWORD *)(a1 + 16) = -1LL;
  return a1;
}
