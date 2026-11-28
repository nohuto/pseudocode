/*
 * XREFs of ??_GTabbableItemList@@UAEPAXI@Z @ 0x10377690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

TabbableItemList *__thiscall TabbableItemList::`scalar deleting destructor'(TabbableItemList *this, char a2)
{
  DirectUI::ItemList::~ItemList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
