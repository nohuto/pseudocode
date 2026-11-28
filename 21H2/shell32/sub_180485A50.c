/*
 * XREFs of sub_180485A50 @ 0x180485A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180531068 @ 0x180531068 (sub_180531068.c)
 */

// Hidden C++ exception states: #wind=1
DirectUI::Element *__fastcall sub_180485A50(DirectUI::Element *lpMem, char a2)
{
  if ( *((int *)lpMem + 50) >= 0 )
  {
    sub_180531068(&stru_1806FF400);
    *((_DWORD *)lpMem + 50) = -2147024875;
  }
  DirectUI::Element::~Element(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
