/*
 * XREFs of sub_180519C0C @ 0x180519C0C
 * Callers:
 *     sub_18015F610 @ 0x18015F610 (sub_18015F610.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180519B34 @ 0x180519B34 (sub_180519B34.c)
 */

_QWORD *__fastcall sub_180519C0C(_QWORD *lpMem, char a2)
{
  sub_180519B34(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
