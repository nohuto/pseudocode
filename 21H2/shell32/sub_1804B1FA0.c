/*
 * XREFs of sub_1804B1FA0 @ 0x1804B1FA0
 * Callers:
 *     sub_18015E2A0 @ 0x18015E2A0 (sub_18015E2A0.c)
 *     sub_1804B4820 @ 0x1804B4820 (sub_1804B4820.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804B1BC4 @ 0x1804B1BC4 (sub_1804B1BC4.c)
 */

_QWORD *__fastcall sub_1804B1FA0(_QWORD *lpMem, char a2)
{
  sub_1804B1BC4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
