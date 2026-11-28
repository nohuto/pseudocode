/*
 * XREFs of sub_180324D30 @ 0x180324D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_180324D30(__int64 *lpMem, char a2)
{
  sub_1800056F0(lpMem + 28);
  sub_1800056F0(lpMem + 27);
  DirectUI::AccessibleButton::~AccessibleButton((DirectUI::AccessibleButton *)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
