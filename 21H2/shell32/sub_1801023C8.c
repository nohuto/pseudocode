/*
 * XREFs of sub_1801023C8 @ 0x1801023C8
 * Callers:
 *     sub_1801023A0 @ 0x1801023A0 (sub_1801023A0.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18010241C @ 0x18010241C (sub_18010241C.c)
 *     sub_180102460 @ 0x180102460 (sub_180102460.c)
 */

int __fastcall sub_1801023C8(__int64 *a1)
{
  sub_180035558(a1 + 30);
  a1[31] = 0LL;
  a1[32] = 0LL;
  sub_180102460(a1);
  sub_18010241C(a1);
  return DirectUI::Element::DestroyAll((DirectUI::Element *)a1, 1);
}
