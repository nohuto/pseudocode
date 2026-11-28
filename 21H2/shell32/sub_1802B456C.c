/*
 * XREFs of sub_1802B456C @ 0x1802B456C
 * Callers:
 *     sub_1802B52B4 @ 0x1802B52B4 (sub_1802B52B4.c)
 * Callees:
 *     sub_1802B45C8 @ 0x1802B45C8 (sub_1802B45C8.c)
 *     sub_1802B4624 @ 0x1802B4624 (sub_1802B4624.c)
 */

__int64 __fastcall sub_1802B456C(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx

  v2 = a1 + 16;
  v4 = -2147024882;
  if ( *(_QWORD *)(a1 + 16) || (unsigned int)sub_1802B4624(v2, 8LL) )
    return (unsigned int)sub_1802B45C8(v2, a2, 0LL);
  return v4;
}
