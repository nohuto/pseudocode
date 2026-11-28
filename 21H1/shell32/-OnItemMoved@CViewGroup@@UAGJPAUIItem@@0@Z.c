/*
 * XREFs of ?OnItemMoved@CViewGroup@@UAGJPAUIItem@@0@Z @ 0x69C02F30
 * Callers:
 *     ?OnItemTranslated@CViewGroup@@UAGJPAUIItem@@0@Z @ 0x69C02FE0 (-OnItemTranslated@CViewGroup@@UAGJPAUIItem@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OnCollectionChanged@CViewGroup@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x6999BA80 (-OnCollectionChanged@CViewGroup@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?SwapSelectedAndFocusedItem@CSelectionManager@@QAEXPAUIItem@@0@Z @ 0x69C03C92 (-SwapSelectedAndFocusedItem@CSelectionManager@@QAEXPAUIItem@@0@Z.c)
 */

int __stdcall CViewGroup::OnItemMoved(CViewGroup *this, struct IItem *a2, struct IItem *a3)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-10h] BYREF
  unsigned int v6; // [esp+10h] [ebp-Ch] BYREF
  int v7; // [esp+14h] [ebp-8h] BYREF

  CSelectionManager::SwapSelectedAndFocusedItem(*(CSelectionManager **)(*((_DWORD *)this + 3) + 500), a2, a3);
  v3 = (**(int (__thiscall ***)(_DWORD, struct IItem *, GUID *, void **))a3)(
         **(_DWORD **)a3,
         a3,
         &_GUID_4e506848_39a0_4f04_8b96_428fb9d1b523,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int *))(*(_DWORD *)v5 + 12))(
           *(_DWORD *)(*(_DWORD *)v5 + 12),
           v5,
           &v6,
           &v7);
    if ( v3 >= 0 )
      v3 = CViewGroup::OnCollectionChanged((int)this, v7, 0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
