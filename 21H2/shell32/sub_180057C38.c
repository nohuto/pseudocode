/*
 * XREFs of sub_180057C38 @ 0x180057C38
 * Callers:
 *     sub_180057AF0 @ 0x180057AF0 (sub_180057AF0.c)
 * Callees:
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180057C38(__int64 a1, int a2, int a3)
{
  DirectUI::Element *v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-30h] BYREF

  DisableAnimations();
  v7 = *(DirectUI::Element **)(a1 + 120);
  v8 = 0;
  DirectUI::Element::StartDefer(v7, &v8);
  DirectUI::Element::SetWidth(*(DirectUI::Element **)(a1 + 120), a2);
  DirectUI::Element::SetHeight(*(DirectUI::Element **)(a1 + 120), a3);
  sub_1800D30DC(&v7);
  EnableAnimations();
  sub_1800D30DC(&v7);
  return 0LL;
}
