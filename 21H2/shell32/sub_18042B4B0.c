/*
 * XREFs of sub_18042B4B0 @ 0x18042B4B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::Element *__fastcall sub_18042B4B0(DirectUI::Element *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805BA328;
  DirectUI::Element::~Element(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
