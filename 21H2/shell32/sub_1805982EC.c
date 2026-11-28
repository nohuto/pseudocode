/*
 * XREFs of sub_1805982EC @ 0x1805982EC
 * Callers:
 *     sub_1805980D4 @ 0x1805980D4 (sub_1805980D4.c)
 * Callees:
 *     sub_180598194 @ 0x180598194 (sub_180598194.c)
 */

__int64 __fastcall sub_1805982EC(__int64 a1)
{
  sub_180598194(a1);
  *(_QWORD *)a1 = &off_1805F6530;
  *(_QWORD *)(a1 + 40) = off_1805F6510;
  *(_QWORD *)(a1 + 48) = off_1805F6478;
  *(_QWORD *)(a1 + 56) = off_1805F64F0;
  *(_QWORD *)(a1 + 64) = off_1805F63B8;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  return a1;
}
