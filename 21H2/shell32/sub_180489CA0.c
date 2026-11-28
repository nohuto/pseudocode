/*
 * XREFs of sub_180489CA0 @ 0x180489CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180489694 @ 0x180489694 (sub_180489694.c)
 */

DirectUI::HWNDElement *__fastcall sub_180489CA0(DirectUI::HWNDElement *lpMem, char a2)
{
  sub_180489694(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
