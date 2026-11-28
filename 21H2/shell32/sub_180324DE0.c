/*
 * XREFs of sub_180324DE0 @ 0x180324DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::Element *__fastcall sub_180324DE0(DirectUI::Element *lpMem, char a2)
{
  DirectUI::Element::~Element(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
