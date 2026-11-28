/*
 * XREFs of sub_180531254 @ 0x180531254
 * Callers:
 *     sub_1805314A0 @ 0x1805314A0 (sub_1805314A0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180531254(_DWORD *a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 result; // rax

  memset(a1, 0, 0x240uLL);
  sub_180092E30((_WORD *)a1 + 8, 260LL, a2);
  a1[138] = 0;
  result = 49LL;
  *((_QWORD *)a1 + 1) = -1LL;
  *a1 = 49;
  *((_QWORD *)a1 + 71) = a3;
  if ( a4 != -1 )
  {
    result = 51LL;
    a1[135] = a4;
    *a1 = 51;
  }
  if ( a5 != -1 )
  {
    result = (unsigned int)result | 4;
    a1[136] = a5;
    *a1 = result;
  }
  return result;
}
