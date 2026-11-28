/*
 * XREFs of sub_180291680 @ 0x180291680
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180291538 @ 0x180291538 (sub_180291538.c)
 */

_QWORD *__fastcall sub_180291680(_QWORD *lpMem, char a2)
{
  sub_180291538(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
