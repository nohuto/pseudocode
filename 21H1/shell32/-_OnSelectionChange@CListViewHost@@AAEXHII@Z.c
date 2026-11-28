/*
 * XREFs of ?_OnSelectionChange@CListViewHost@@AAEXHII@Z @ 0x699682A1
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AAEXXZ @ 0x69C05721 (-_OnClearSelection@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097 (-_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z.c)
 *     ?_ItemStateToItemFlags@CListViewHost@@AAE?AW4LC_ITEM_FLAGS@@I@Z @ 0x69968392 (-_ItemStateToItemFlags@CListViewHost@@AAE-AW4LC_ITEM_FLAGS@@I@Z.c)
 *     ?_GetFocusedGroup@CListViewHost@@AAEHXZ @ 0x69968540 (-_GetFocusedGroup@CListViewHost@@AAEHXZ.c)
 *     ?SelectItem@CSelectionManager@@QAEXPAUIItem@@@Z @ 0x69977849 (-SelectItem@CSelectionManager@@QAEXPAUIItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?DeselectItem@CSelectionManager@@QAEXPAUIItem@@@Z @ 0x69C0172C (-DeselectItem@CSelectionManager@@QAEXPAUIItem@@@Z.c)
 */

void __thiscall CListViewHost::_OnSelectionChange(
        CListViewHost *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  int v5; // ebx
  int FocusedGroup; // esi
  int v7; // esi
  int v8; // eax
  CSelectionManager *v9; // ecx
  struct IListControlHost *v10; // [esp+10h] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+14h] [ebp-14h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  punk[0] = 0;
  v12 = 0;
  if ( CListViewHost::_GetItem(this, a2, (struct IItem **)punk) >= 0 )
  {
    if ( (((unsigned __int8)a4 ^ (unsigned __int8)a3) & 2) != 0 )
    {
      v9 = (CSelectionManager *)*((_DWORD *)this + 125);
      if ( (a4 & 2) != 0 )
        CSelectionManager::SelectItem(v9, (struct IItem *)punk[0]);
      else
        CSelectionManager::DeselectItem(v9, (struct IItem *)punk[0]);
    }
    if ( (((unsigned __int8)a4 ^ (unsigned __int8)a3) & 1) != 0 )
    {
      v5 = *((_DWORD *)this + 125);
      if ( (a4 & 1) != 0 )
      {
        FocusedGroup = CListViewHost::_GetFocusedGroup(this);
        IUnknown_Set((IUnknown **)(v5 + 16), punk[0]);
        *(_DWORD *)(v5 + 20) = FocusedGroup;
      }
      else
      {
        IUnknown_Set((IUnknown **)(v5 + 16), 0);
        *(_DWORD *)(v5 + 20) = -1;
      }
    }
    v10 = 0;
    LOBYTE(v12) = 1;
    if ( CListViewHost::_GetHost(this, &v10) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, struct IListControlHost *))(*(_DWORD *)v10 + 116))(
        *(_DWORD *)(*(_DWORD *)v10 + 116),
        v10);
      v7 = CListViewHost::_ItemStateToItemFlags(this, a4);
      v8 = CListViewHost::_ItemStateToItemFlags(this, a3);
      (*(void (__thiscall **)(_DWORD, struct IListControlHost *, int, int))(*(_DWORD *)v10 + 28))(
        *(_DWORD *)(*(_DWORD *)v10 + 28),
        v10,
        v8,
        v7);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
}
