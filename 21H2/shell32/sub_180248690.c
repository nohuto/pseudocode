/*
 * XREFs of sub_180248690 @ 0x180248690
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005CDCC @ 0x18005CDCC (sub_18005CDCC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_180248690(_QWORD *lpMem, char a2)
{
  sub_18005CDCC(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
