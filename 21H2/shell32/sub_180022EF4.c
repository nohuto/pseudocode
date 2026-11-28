/*
 * XREFs of sub_180022EF4 @ 0x180022EF4
 * Callers:
 *     sub_180022968 @ 0x180022968 (sub_180022968.c)
 * Callees:
 *     sub_18006E0C0 @ 0x18006E0C0 (sub_18006E0C0.c)
 */

__int64 __fastcall sub_180022EF4(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, char a6)
{
  __int64 result; // rax

  sub_18006E0C0();
  *(_QWORD *)(a1 + 64) = a2;
  *(_QWORD *)a1 = &off_1805BA0C0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = a3;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_DWORD *)(a1 + 104) = a4;
  *(_OWORD *)(a1 + 108) = xmmword_180626568;
  *(_DWORD *)(a1 + 124) = 4;
  *(_BYTE *)(a1 + 128) = a6;
  result = a1;
  *(_QWORD *)(a1 + 136) = 0LL;
  return result;
}
