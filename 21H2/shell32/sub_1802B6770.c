/*
 * XREFs of sub_1802B6770 @ 0x1802B6770
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802B664C @ 0x1802B664C (sub_1802B664C.c)
 */

__int64 *__fastcall sub_1802B6770(__int64 *lpMem, char a2)
{
  sub_1802B664C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
