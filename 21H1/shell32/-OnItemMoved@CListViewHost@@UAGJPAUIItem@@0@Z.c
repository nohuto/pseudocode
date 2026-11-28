/*
 * XREFs of ?OnItemMoved@CListViewHost@@UAGJPAUIItem@@0@Z @ 0x69C02E70
 * Callers:
 *     ?OnItemTranslated@CListViewHost@@UAGJPAUIItem@@0@Z @ 0x69C02FD0 (-OnItemTranslated@CListViewHost@@UAGJPAUIItem@@0@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BB00 (-OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCE0 (-OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SwapSelectedAndFocusedItem@CSelectionManager@@QAEXPAUIItem@@0@Z @ 0x69C03C92 (-SwapSelectedAndFocusedItem@CSelectionManager@@QAEXPAUIItem@@0@Z.c)
 *     ?_GetIndexAndVersion@CListViewHost@@AAEJPAUIItem@@PAI1@Z @ 0x69C04D3B (-_GetIndexAndVersion@CListViewHost@@AAEJPAUIItem@@PAI1@Z.c)
 */

int __stdcall CListViewHost::OnItemMoved(CSelectionManager **this, struct IItem *a2, struct IItem *a3)
{
  CListViewHost *v3; // ecx
  int IndexAndVersion; // edi
  CListViewHost *v5; // ecx
  unsigned int v7; // [esp+14h] [ebp-24h] BYREF
  unsigned int v8; // [esp+18h] [ebp-20h] BYREF
  unsigned int v9; // [esp+1Ch] [ebp-1Ch] BYREF
  unsigned int v10; // [esp+20h] [ebp-18h] BYREF
  struct IListControlHost *v11[5]; // [esp+24h] [ebp-14h] BYREF

  CSelectionManager::SwapSelectedAndFocusedItem(this[114], a2, a3);
  IndexAndVersion = CListViewHost::_GetIndexAndVersion(v3, a2, &v10, &v9);
  if ( IndexAndVersion >= 0 )
  {
    IndexAndVersion = CListViewHost::OnItemsDeleted((int)this, v9 + 1, v10, 1, 2);
    if ( IndexAndVersion >= 0 )
    {
      IndexAndVersion = CListViewHost::_GetIndexAndVersion(v5, a3, &v8, &v7);
      if ( IndexAndVersion >= 0 )
        IndexAndVersion = CListViewHost::OnItemsAdded((int)this, v7, v8, 1, 2);
    }
  }
  v11[0] = 0;
  v11[4] = 0;
  if ( CListViewHost::_GetHost((CListViewHost *)(this - 11), v11) >= 0 )
    (*(void (__thiscall **)(_DWORD, struct IListControlHost *))(*(_DWORD *)v11[0] + 120))(
      *(_DWORD *)(*(_DWORD *)v11[0] + 120),
      v11[0]);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
  return IndexAndVersion;
}
