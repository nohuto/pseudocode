/*
 * XREFs of sub_1805135D0 @ 0x1805135D0
 * Callers:
 *     sub_18015F550 @ 0x18015F550 (sub_18015F550.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18051356C @ 0x18051356C (sub_18051356C.c)
 */

_QWORD *__fastcall sub_1805135D0(_QWORD *lpMem, char a2)
{
  sub_18051356C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
