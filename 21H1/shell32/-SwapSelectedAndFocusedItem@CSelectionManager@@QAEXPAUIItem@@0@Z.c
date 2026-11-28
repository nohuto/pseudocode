/*
 * XREFs of ?SwapSelectedAndFocusedItem@CSelectionManager@@QAEXPAUIItem@@0@Z @ 0x69C03C92
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UAGJPAUIItem@@0@Z @ 0x69C02E70 (-OnItemMoved@CListViewHost@@UAGJPAUIItem@@0@Z.c)
 *     ?OnItemMoved@CViewGroup@@UAGJPAUIItem@@0@Z @ 0x69C02F30 (-OnItemMoved@CViewGroup@@UAGJPAUIItem@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_FindSelected@CSelectionManager@@AAEHPAUIItem@@H@Z @ 0x6997790B (-_FindSelected@CSelectionManager@@AAEHPAUIItem@@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSelectionManager::SwapSelectedAndFocusedItem(
        CSelectionManager *this,
        struct IItem *a2,
        IUnknown *punk)
{
  CSelectionManager *v3; // esi
  int Selected; // eax
  int *ItemPtr; // edi
  IUnknown **v6; // edi
  void *v8; // [esp+10h] [ebp-8h] BYREF

  v3 = this;
  v8 = a2;
  Selected = CSelectionManager::_FindSelected(this, a2, (struct tagSELECTED_ITEM_ENTRY *)1);
  if ( Selected != -1 )
  {
    ItemPtr = (int *)g_pfn_DSA_GetItemPtr(*((HDSA *)v3 + 2), Selected);
    SafeRelease<IFolderFilter>(ItemPtr);
    *ItemPtr = (int)punk;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->AddRef)(punk->AddRef, punk);
    ItemPtr[2] = 0;
    v3 = this;
  }
  v6 = (IUnknown **)((char *)v3 + 16);
  if ( *((_DWORD *)v3 + 4)
    && (*(int (__thiscall **)(_DWORD, void *, IUnknown *, void **))(*(_DWORD *)v8 + 24))(
         *(_DWORD *)(*(_DWORD *)v8 + 24),
         v8,
         *v6,
         &v8) >= 0
    && !v8 )
  {
    IUnknown_Set(v6, punk);
  }
}
