/*
 * XREFs of sub_1800E71D8 @ 0x1800E71D8
 * Callers:
 *     sub_18006BF70 @ 0x18006BF70 (sub_18006BF70.c)
 *     sub_18015FAC0 @ 0x18015FAC0 (sub_18015FAC0.c)
 *     sub_18015FAD0 @ 0x18015FAD0 (sub_18015FAD0.c)
 * Callees:
 *     sub_1800E7214 @ 0x1800E7214 (sub_1800E7214.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1800E71D8(LPVOID lpMem, char a2)
{
  sub_1800E7214();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
