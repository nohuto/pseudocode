/*
 * XREFs of sub_180045B28 @ 0x180045B28
 * Callers:
 *     sub_180045A4C @ 0x180045A4C (sub_180045A4C.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

__int64 __fastcall sub_180045B28(__int64 a1)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 v4; // rax

  v2 = sub_1800C51B0(16LL);
  v3 = 0;
  *(_QWORD *)(a1 + 16) = v2;
  if ( !v2 )
    return (unsigned int)-2147024882;
  v4 = sub_1800C51B0(16LL);
  *(_QWORD *)(a1 + 24) = v4;
  if ( !v4 )
    return (unsigned int)-2147024882;
  return v3;
}
