/*
 * XREFs of sub_180021D20 @ 0x180021D20
 * Callers:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180021D20(__int64 a1, const unsigned __int16 *a2)
{
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 264), a2);
  return DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 264), a2);
}
