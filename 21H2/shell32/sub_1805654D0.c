/*
 * XREFs of sub_1805654D0 @ 0x1805654D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18056545C @ 0x18056545C (sub_18056545C.c)
 */

_QWORD *__fastcall sub_1805654D0(_QWORD *lpMem, char a2)
{
  sub_18056545C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
