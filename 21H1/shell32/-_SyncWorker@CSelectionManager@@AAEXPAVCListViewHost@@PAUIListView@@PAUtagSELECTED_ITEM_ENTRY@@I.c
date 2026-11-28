/*
 * XREFs of ?_SyncWorker@CSelectionManager@@AAEXPAVCListViewHost@@PAUIListView@@PAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x69C06190
 * Callers:
 *     ?SyncToListView@CSelectionManager@@QAEXPAVCListViewHost@@PAUIListView@@@Z @ 0x6996585C (-SyncToListView@CSelectionManager@@QAEXPAVCListViewHost@@PAUIListView@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097 (-_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z @ 0x6992E5E0 (-ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AAEJHPAUtagLVITEMINDEX@@@Z @ 0x69976FE1 (-_ItemToLVITEMINDEX@CListViewHost@@AAEJHPAUtagLVITEMINDEX@@@Z.c)
 *     ?_CreateSelectedItemEntry@CSelectionManager@@AAEJPAUIItem@@PAUtagSELECTED_ITEM_ENTRY@@@Z @ 0x699778A1 (-_CreateSelectedItemEntry@CSelectionManager@@AAEJPAUIItem@@PAUtagSELECTED_ITEM_ENTRY@@@Z.c)
 *     ?s_ClearSelectedItemEntry@CSelectionManager@@CGHPAUtagSELECTED_ITEM_ENTRY@@PAX@Z @ 0x69977E20 (-s_ClearSelectedItemEntry@CSelectionManager@@CGHPAUtagSELECTED_ITEM_ENTRY@@PAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CSelectionManager::_SyncWorker(
        CSelectionManager *this,
        struct CListViewHost *a2,
        struct IListView *a3,
        struct IItem **p,
        unsigned int a5)
{
  int v5; // eax
  struct IItem *v6; // [esp-4h] [ebp-48h]
  struct tagLVITEMINDEX v7; // [esp+10h] [ebp-34h] BYREF
  CSelectionManager *v8; // [esp+18h] [ebp-2Ch]
  unsigned int v9; // [esp+1Ch] [ebp-28h]
  void *v10; // [esp+20h] [ebp-24h]
  _DWORD v11[3]; // [esp+24h] [ebp-20h] BYREF
  struct IItem *v12[5]; // [esp+30h] [ebp-14h] BYREF

  v8 = this;
  v10 = a3;
  v6 = *p;
  p[2] = 0;
  v5 = CListViewHost::ItemToListViewIndex(a2, v6);
  v9 = v5;
  if ( v5 != -1 && CListViewHost::_ItemToLVITEMINDEX(a2, v5, &v7) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, int, int, int, int))(*(_DWORD *)a3 + 80))(
      *(_DWORD *)(*(_DWORD *)a3 + 80),
      v10,
      v7.iItem,
      v7.iGroup,
      2,
      2);
    v12[0] = 0;
    v12[4] = 0;
    if ( CListViewHost::_GetItem(a2, v9, v12) >= 0 )
    {
      if ( SHIsSameObject((_DWORD **)v12[0], (_DWORD **)*p) )
      {
        p[2] = (struct IItem *)1;
      }
      else if ( CSelectionManager::_CreateSelectedItemEntry(v8, v12[0], (struct tagSELECTED_ITEM_ENTRY *)v11) >= 0 )
      {
        p[2] = (struct IItem *)1;
        CSelectionManager::s_ClearSelectedItemEntry(p, 0);
        *p = (struct IItem *)v11[0];
        p[1] = (struct IItem *)v11[1];
        p[2] = (struct IItem *)v11[2];
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v12);
  }
}
