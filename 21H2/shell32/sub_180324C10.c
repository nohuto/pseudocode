/*
 * XREFs of sub_180324C10 @ 0x180324C10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::AccessibleButton *__fastcall sub_180324C10(DirectUI::AccessibleButton *lpMem, char a2)
{
  DirectUI::AccessibleButton::~AccessibleButton(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
