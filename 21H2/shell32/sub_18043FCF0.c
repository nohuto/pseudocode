/*
 * XREFs of sub_18043FCF0 @ 0x18043FCF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID *__fastcall sub_18043FCF0(LPVOID *lpMem, char a2)
{
  CoTaskMemFree(lpMem[26]);
  DirectUI::Button::~Button((DirectUI::Button *)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
