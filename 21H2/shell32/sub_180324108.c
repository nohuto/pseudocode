/*
 * XREFs of sub_180324108 @ 0x180324108
 * Callers:
 *     sub_180323EF8 @ 0x180323EF8 (sub_180323EF8.c)
 * Callees:
 *     sub_180338C04 @ 0x180338C04 (sub_180338C04.c)
 */

__int64 __fastcall sub_180324108(__int64 a1)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_WORD *)(a1 + 56) = 0;
  sub_180338C04(a1, 0LL);
  return a1;
}
