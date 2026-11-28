/*
 * XREFs of sub_18046E918 @ 0x18046E918
 * Callers:
 *     sub_18046F9F8 @ 0x18046F9F8 (sub_18046F9F8.c)
 * Callees:
 *     sub_18004FB48 @ 0x18004FB48 (sub_18004FB48.c)
 */

__int64 __fastcall sub_18046E918(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)a1 = off_1805EB7D8;
  *(_QWORD *)(a1 + 8) = off_1805EB840;
  *(_QWORD *)(a1 + 16) = off_1805EB880;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  sub_18004FB48((_QWORD *)(a1 + 72), a2);
  return a1;
}
