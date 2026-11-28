/*
 * XREFs of sub_180110CB0 @ 0x180110CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

void __fastcall sub_180110CB0(__int64 *a1)
{
  sub_180034C18(a1 + 25);
  DirectUI::Element::OnDestroy((DirectUI::Element *)a1);
}
