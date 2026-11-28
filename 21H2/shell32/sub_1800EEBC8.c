/*
 * XREFs of sub_1800EEBC8 @ 0x1800EEBC8
 * Callers:
 *     sub_1800EED7C @ 0x1800EED7C (sub_1800EED7C.c)
 *     sub_1800EF7D0 @ 0x1800EF7D0 (sub_1800EF7D0.c)
 * Callees:
 *     sub_18006E0C0 @ 0x18006E0C0 (sub_18006E0C0.c)
 */

__int64 __fastcall sub_1800EEBC8(__int64 a1)
{
  sub_18006E0C0(a1);
  *(_QWORD *)a1 = &off_1805BA100;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_WORD *)(a1 + 88) = 0;
  *(_BYTE *)(a1 + 90) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  return a1;
}
