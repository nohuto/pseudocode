/*
 * XREFs of sub_1800D13B0 @ 0x1800D13B0
 * Callers:
 *     sub_180036B78 @ 0x180036B78 (sub_180036B78.c)
 *     sub_180067844 @ 0x180067844 (sub_180067844.c)
 *     sub_1800B47E4 @ 0x1800B47E4 (sub_1800B47E4.c)
 *     sub_1800B7BAC @ 0x1800B7BAC (sub_1800B7BAC.c)
 *     sub_1800D0930 @ 0x1800D0930 (sub_1800D0930.c)
 *     sub_1800D0B10 @ 0x1800D0B10 (sub_1800D0B10.c)
 *     sub_1800D0BD0 @ 0x1800D0BD0 (sub_1800D0BD0.c)
 *     sub_1800D1274 @ 0x1800D1274 (sub_1800D1274.c)
 * Callees:
 *     sub_1800D1408 @ 0x1800D1408 (sub_1800D1408.c)
 *     sub_1800D1658 @ 0x1800D1658 (sub_1800D1658.c)
 */

__int64 __fastcall sub_1800D13B0(__int64 a1)
{
  __int64 result; // rax

  *(_WORD *)(a1 + 608) = 0;
  *(_QWORD *)(a1 + 612) = 0LL;
  sub_1800D1658(a1);
  result = sub_1800D1408(a1 + 600);
  *(_QWORD *)(a1 + 564) = 0LL;
  *(_DWORD *)(a1 + 560) = 0;
  *(_WORD *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 620) = 0;
  return result;
}
