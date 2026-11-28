/*
 * XREFs of sub_18010D1E0 @ 0x18010D1E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010D208 @ 0x18010D208 (sub_18010D208.c)
 */

void __fastcall sub_18010D1E0(DirectUI::Element *a1)
{
  sub_18010D208(a1);
  DirectUI::Element::OnDestroy(a1);
}
