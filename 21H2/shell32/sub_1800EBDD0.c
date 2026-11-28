/*
 * XREFs of sub_1800EBDD0 @ 0x1800EBDD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::Element *__fastcall sub_1800EBDD0(DirectUI::Element *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805B8978;
  *((_QWORD *)lpMem + 25) = off_1805B8948;
  DirectUI::Element::~Element(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
