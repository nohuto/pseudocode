/*
 * XREFs of sub_18010A980 @ 0x18010A980
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010A9D0 @ 0x18010A9D0 (sub_18010A9D0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
DirectUI::HWNDHost *__fastcall sub_18010A980(DirectUI::HWNDHost *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805C5BB0;
  sub_18010A9D0();
  DirectUI::HWNDHost::~HWNDHost(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
