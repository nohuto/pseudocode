/*
 * XREFs of sub_180444460 @ 0x180444460
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804443A4 @ 0x1804443A4 (sub_1804443A4.c)
 */

DirectUI::Element *__fastcall sub_180444460(DirectUI::Element *lpMem, char a2)
{
  sub_1804443A4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
