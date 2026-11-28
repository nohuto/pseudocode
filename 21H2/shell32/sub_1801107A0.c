/*
 * XREFs of sub_1801107A0 @ 0x1801107A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

void __fastcall sub_1801107A0(__int64 *a1)
{
  DirectUI::Element::RemoveListener(
    (DirectUI::Element *)a1,
    (struct DirectUI::IElementListener *)((unsigned __int64)(a1 + 25) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64)));
  sub_180034C18(a1 + 26);
  DirectUI::Element::OnDestroy((DirectUI::Element *)a1);
}
