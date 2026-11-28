/*
 * XREFs of ?OnItemTranslated@CViewGroup@@UAGJPAUIItem@@0@Z @ 0x69C02FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CViewGroup::OnItemTranslated(CViewGroup *this, struct IItem *a2, struct IItem *a3)
{
  return CViewGroup::OnItemMoved(this, a2, a3);
}
