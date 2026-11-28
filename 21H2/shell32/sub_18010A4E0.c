/*
 * XREFs of sub_18010A4E0 @ 0x18010A4E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::Element *__fastcall sub_18010A4E0(DirectUI::Element *lpMem, char a2)
{
  void *v4; // rcx

  *(_QWORD *)lpMem = &off_1805C57D0;
  *((_QWORD *)lpMem + 25) = off_1805C57A0;
  v4 = (void *)*((_QWORD *)lpMem + 30);
  if ( v4 )
    CloseThemeData(v4);
  DirectUI::Element::~Element(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
