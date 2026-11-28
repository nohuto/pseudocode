/*
 * XREFs of sub_1804359F0 @ 0x1804359F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::AccessibleButton *__fastcall sub_1804359F0(DirectUI::AccessibleButton *lpMem, char a2)
{
  DirectUI::AccessibleButton::~AccessibleButton(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
