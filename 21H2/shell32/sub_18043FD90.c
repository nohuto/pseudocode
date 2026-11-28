/*
 * XREFs of sub_18043FD90 @ 0x18043FD90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::Button *__fastcall sub_18043FD90(DirectUI::Button *lpMem, char a2)
{
  DirectUI::Button::~Button(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
