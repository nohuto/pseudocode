/*
 * XREFs of sub_180011CC0 @ 0x180011CC0
 * Callers:
 *     sub_180158040 @ 0x180158040 (sub_180158040.c)
 * Callees:
 *     sub_180011CFC @ 0x180011CFC (sub_180011CFC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180011CC0(LPVOID lpMem, char a2)
{
  sub_180011CFC();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
