/*
 * XREFs of sub_180103C10 @ 0x180103C10
 * Callers:
 *     sub_180103BD0 @ 0x180103BD0 (sub_180103BD0.c)
 * Callees:
 *     sub_180103C4C @ 0x180103C4C (sub_180103C4C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180103C10(LPVOID lpMem, char a2)
{
  sub_180103C4C();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
