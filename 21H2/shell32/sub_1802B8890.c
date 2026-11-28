/*
 * XREFs of sub_1802B8890 @ 0x1802B8890
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802B87D0 @ 0x1802B87D0 (sub_1802B87D0.c)
 */

_QWORD *__fastcall sub_1802B8890(_QWORD *lpMem, char a2)
{
  sub_1802B87D0(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
