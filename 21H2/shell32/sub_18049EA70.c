/*
 * XREFs of sub_18049EA70 @ 0x18049EA70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18049E888 @ 0x18049E888 (sub_18049E888.c)
 */

_QWORD *__fastcall sub_18049EA70(_QWORD *lpMem, char a2)
{
  sub_18049E888(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
