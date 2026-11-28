/*
 * XREFs of sub_180324CC0 @ 0x180324CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18048C7D8 @ 0x18048C7D8 (sub_18048C7D8.c)
 */

DirectUI::Element *__fastcall sub_180324CC0(DirectUI::Element *lpMem, char a2)
{
  LPVOID *v2; // rbx

  v2 = (LPVOID *)((char *)lpMem + 200);
  sub_18048C7D8((char *)lpMem + 200);
  sub_180069DF0(*v2);
  DirectUI::Element::~Element(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
