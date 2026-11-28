/*
 * XREFs of sub_1802486D0 @ 0x1802486D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005CDCC @ 0x18005CDCC (sub_18005CDCC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1802486D0(_QWORD *lpMem, char a2)
{
  sub_18005CDCC(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
