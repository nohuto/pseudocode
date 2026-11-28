/*
 * XREFs of sub_1804B1690 @ 0x1804B1690
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804B15CC @ 0x1804B15CC (sub_1804B15CC.c)
 */

_QWORD *__fastcall sub_1804B1690(_QWORD *lpMem, char a2)
{
  sub_1804B15CC(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
