/*
 * XREFs of sub_180485AC0 @ 0x180485AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180531068 @ 0x180531068 (sub_180531068.c)
 */

DirectUI::AccessibleButton *__fastcall sub_180485AC0(DirectUI::AccessibleButton *lpMem, char a2)
{
  if ( *((int *)lpMem + 54) >= 0 )
  {
    sub_180531068(&stru_1806FF400);
    *((_DWORD *)lpMem + 54) = -2147024875;
  }
  DirectUI::AccessibleButton::~AccessibleButton(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
