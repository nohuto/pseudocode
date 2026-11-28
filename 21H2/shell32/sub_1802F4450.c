/*
 * XREFs of sub_1802F4450 @ 0x1802F4450
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802F4374 @ 0x1802F4374 (sub_1802F4374.c)
 */

_QWORD *__fastcall sub_1802F4450(_QWORD *lpMem, char a2)
{
  sub_1802F4374(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
