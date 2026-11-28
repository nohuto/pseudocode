/*
 * XREFs of sub_1805164C4 @ 0x1805164C4
 * Callers:
 *     sub_18015F5E0 @ 0x18015F5E0 (sub_18015F5E0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18051641C @ 0x18051641C (sub_18051641C.c)
 */

_QWORD *__fastcall sub_1805164C4(_QWORD *lpMem, char a2)
{
  sub_18051641C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
