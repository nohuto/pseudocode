/*
 * XREFs of ?OnItemChanged@CViewGroup@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x69C02E00
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCollectionChanged@CViewGroup@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x6999BA80 (-OnCollectionChanged@CViewGroup@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_CreateCollection@CViewGroup@@AAEJPAUIResultShape@@PAUHWND__@@@Z @ 0x69C04111 (-_CreateCollection@CViewGroup@@AAEJPAUIResultShape@@PAUHWND__@@@Z.c)
 *     ?_UnadviseItem@CViewGroup@@AAEXXZ @ 0x69C06258 (-_UnadviseItem@CViewGroup@@AAEXXZ.c)
 */

int __stdcall CViewGroup::OnItemChanged(int a1, int a2, int a3, int a4)
{
  CViewGroup *v4; // edi

  v4 = (CViewGroup *)(a1 - 4);
  if ( CViewGroup::_CreateCollection((CViewGroup *)(a1 - 4), *(struct IResultShape **)(a1 + 28), *(HWND *)(a1 + 32)) >= 0 )
    CViewGroup::OnCollectionChanged((int)v4, *(_DWORD *)(a1 + 20), 0);
  CViewGroup::_UnadviseItem(v4);
  return 0;
}
