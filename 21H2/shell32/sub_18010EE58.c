/*
 * XREFs of sub_18010EE58 @ 0x18010EE58
 * Callers:
 *     sub_18010EDF0 @ 0x18010EDF0 (sub_18010EDF0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18010EE58(DirectUI::Element *a1, int a2, bool a3)
{
  DirectUI::Element::SetVisible(a1, a3);
  DirectUI::Element::SetEnabled(a1, a3);
  return DirectUI::Element::SetLayoutPos(a1, a2);
}
