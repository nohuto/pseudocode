/*
 * XREFs of ?_TryGetItemsGroupProperty@CObservableItem@@AAEJPAPAUIInspectable@@@Z @ 0x69BCE630
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AAEJPBG0PAPAUIInspectable@@@Z @ 0x69BCE686 (-_TryGetSystemProperty@CObservableItem@@AAEJPBG0PAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsItemAGroup@@YGJPAUIItem@@@Z @ 0x69BCA191 (-IsItemAGroup@@YGJPAUIItem@@@Z.c)
 *     ?_TryRealizeItemsGroup@CObservableItem@@AAEJXZ @ 0x69BCE8CC (-_TryRealizeItemsGroup@CObservableItem@@AAEJXZ.c)
 */

int __thiscall CObservableItem::_TryGetItemsGroupProperty(void **this, struct IInspectable **a2)
{
  int v3; // esi

  v3 = -2147418113;
  *a2 = 0;
  if ( !IsItemAGroup(this[19]) && !this[20] )
  {
    v3 = CObservableItem::_TryRealizeItemsGroup((CObservableItem *)this);
    if ( v3 >= 0 )
      return (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IInspectable **))this[20])(
               **(_DWORD **)this[20],
               this[20],
               &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               a2);
  }
  return v3;
}
