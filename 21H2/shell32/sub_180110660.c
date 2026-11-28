/*
 * XREFs of sub_180110660 @ 0x180110660
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::HWNDElement *__fastcall sub_180110660(DirectUI::HWNDElement *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805BCBF8;
  DirectUI::HWNDElement::~HWNDElement(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
