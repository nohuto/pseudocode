/*
 * XREFs of sub_1805581B0 @ 0x1805581B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18055810C @ 0x18055810C (sub_18055810C.c)
 */

_QWORD *__fastcall sub_1805581B0(_QWORD *lpMem, char a2)
{
  sub_18055810C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
