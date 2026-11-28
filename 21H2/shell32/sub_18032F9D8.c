/*
 * XREFs of sub_18032F9D8 @ 0x18032F9D8
 * Callers:
 *     sub_18032F984 @ 0x18032F984 (sub_18032F984.c)
 * Callees:
 *     sub_18032FA6C @ 0x18032FA6C (sub_18032FA6C.c)
 *     sub_180330100 @ 0x180330100 (sub_180330100.c)
 */

__int64 __fastcall sub_18032F9D8(__int64 a1, __int64 a2, unsigned int a3)
{
  int cy; // edi
  __int64 Width; // rbx

  cy = DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 8));
  Width = (unsigned int)DirectUI::Element::GetWidth(*(DirectUI::Element **)(a1 + 8));
  sub_18032FA6C(a1, a2, a3, Width, cy);
  return sub_180330100(a1, a2, a3, Width, cy);
}
