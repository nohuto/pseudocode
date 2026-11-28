/*
 * XREFs of sub_180011B60 @ 0x180011B60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
DirectUI::Element *__fastcall sub_180011B60(DirectUI::Element *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805AF130;
  sub_180034C18((char *)lpMem + 200);
  sub_180034C40((char *)lpMem + 208);
  sub_180034C40((char *)lpMem + 216);
  DirectUI::Element::~Element(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
