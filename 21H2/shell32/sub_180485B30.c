/*
 * XREFs of sub_180485B30 @ 0x180485B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_180485B30(__int64 *lpMem, char a2)
{
  sub_180006170(lpMem + 27);
  DirectUI::AccessibleButton::~AccessibleButton((DirectUI::AccessibleButton *)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
