/*
 * XREFs of sub_180389170 @ 0x180389170
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BBAA4 @ 0x1800BBAA4 (sub_1800BBAA4.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_180389170(_QWORD *lpMem, char a2)
{
  sub_1800BBAA4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
