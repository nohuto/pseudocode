/*
 * XREFs of sub_180324EF0 @ 0x180324EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18032CA34 @ 0x18032CA34 (sub_18032CA34.c)
 */

// Hidden C++ exception states: #wind=1
DirectUI::HWNDElement *__fastcall sub_180324EF0(DirectUI::HWNDElement *lpMem, char a2)
{
  *((_QWORD *)lpMem + 32) = &off_1805CB778;
  sub_18032CA34();
  DirectUI::HWNDElement::~HWNDElement(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
