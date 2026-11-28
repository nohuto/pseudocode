/*
 * XREFs of sub_180024CB0 @ 0x180024CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::Button *__fastcall sub_180024CB0(DirectUI::Button *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805BA4C0;
  DirectUI::Button::~Button(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
