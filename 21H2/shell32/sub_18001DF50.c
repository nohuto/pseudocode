/*
 * XREFs of sub_18001DF50 @ 0x18001DF50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::Element *__fastcall sub_18001DF50(DirectUI::Element *lpMem, char a2)
{
  DirectUI::Element::~Element(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
