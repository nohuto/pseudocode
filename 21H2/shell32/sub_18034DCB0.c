/*
 * XREFs of sub_18034DCB0 @ 0x18034DCB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18034DA0C @ 0x18034DA0C (sub_18034DA0C.c)
 */

_QWORD *__fastcall sub_18034DCB0(_QWORD *lpMem, char a2)
{
  sub_18034DA0C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
