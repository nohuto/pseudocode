/*
 * XREFs of ?OnItemTranslated@CListViewHost@@UAGJPAUIItem@@0@Z @ 0x69C02FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CListViewHost::OnItemTranslated(CSelectionManager **this, struct IItem *a2, struct IItem *a3)
{
  return CListViewHost::OnItemMoved(this, a2, a3);
}
