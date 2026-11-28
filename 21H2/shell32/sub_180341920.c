/*
 * XREFs of sub_180341920 @ 0x180341920
 * Callers:
 *     <none>
 * Callees:
 *     sub_180054370 @ 0x180054370 (sub_180054370.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802B87D0 @ 0x1802B87D0 (sub_1802B87D0.c)
 */

_QWORD *__fastcall sub_180341920(_QWORD *lpMem, __int64 a2)
{
  char v3; // bl

  *lpMem = off_1805DFAB0;
  v3 = a2;
  lpMem[1] = off_1805DA598;
  lpMem[2] = off_1805DA660;
  lpMem[3] = off_1805DA640;
  sub_180054370((volatile signed __int32 *)lpMem[264], a2);
  sub_1802B87D0(lpMem);
  if ( (v3 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
