/*
 * XREFs of ?SyncToListView@CSelectionManager@@QAEXPAVCListViewHost@@PAUIListView@@@Z @ 0x6996585C
 * Callers:
 *     ?_SyncSelectionIndices@CListViewHost@@AAEXXZ @ 0x6992E678 (-_SyncSelectionIndices@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z @ 0x6992E5E0 (-ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_SyncWorker@CSelectionManager@@AAEXPAVCListViewHost@@PAUIListView@@PAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x69C06190 (-_SyncWorker@CSelectionManager@@AAEXPAVCListViewHost@@PAUIListView@@PAUtagSELECTED_ITEM_ENTRY@@I.c)
 *     ?_ValidateGroupIndex@CSelectionManager@@AAEHPAVCListViewHost@@HH@Z @ 0x69C06653 (-_ValidateGroupIndex@CSelectionManager@@AAEHPAVCListViewHost@@HH@Z.c)
 */

void __thiscall CSelectionManager::SyncToListView(
        CSelectionManager *this,
        struct CListViewHost *a2,
        struct IListView *a3)
{
  CListViewHost *v4; // esi
  char *v5; // eax
  unsigned int v6; // eax
  CSelectionManager *v7; // ecx
  int v8; // eax
  CListViewHost **v9; // ecx
  CListViewHost *v10; // ecx
  struct tagSELECTED_ITEM_ENTRY *ItemPtr; // eax
  void *v12; // eax
  CSelectionManager *v13; // ecx
  int v14; // eax
  int v15; // eax
  void *v16; // edi
  unsigned int v17; // [esp-4h] [ebp-3Ch]
  int v18; // [esp+10h] [ebp-28h]
  unsigned int v19; // [esp+14h] [ebp-24h]
  unsigned int v20; // [esp+14h] [ebp-24h]
  unsigned int v21; // [esp+18h] [ebp-20h] BYREF
  void *i; // [esp+20h] [ebp-18h] BYREF
  CListViewHost *v23[4]; // [esp+24h] [ebp-14h] BYREF
  int v24; // [esp+34h] [ebp-4h]

  v23[0] = a2;
  (*(void (__thiscall **)(_DWORD, struct IListView *, int, int, int, _DWORD))(*(_DWORD *)a3 + 80))(
    *(_DWORD *)(*(_DWORD *)a3 + 80),
    a3,
    -1,
    -1,
    3,
    0);
  v4 = a2;
  if ( *((_DWORD *)this + 4) )
  {
    v6 = CListViewHost::ItemToListViewIndex(v23[0], *((struct IItem **)this + 4));
    v19 = v6;
    if ( v6 != -1 )
    {
      v8 = CSelectionManager::_ValidateGroupIndex(v7, a2, v6, *((_DWORD *)this + 5));
      *((_DWORD *)this + 5) = v8;
      if ( (*((_DWORD *)a2 + 123) & 0x200) == 0 || v8 != -1 )
      {
        (*(void (__thiscall **)(_DWORD, struct IListView *, unsigned int, int, int, int))(*(_DWORD *)a3 + 80))(
          *(_DWORD *)(*(_DWORD *)a3 + 80),
          a3,
          v19,
          v8,
          1,
          1);
        v4 = v23[0];
      }
    }
  }
  v9 = (CListViewHost **)*((_DWORD *)this + 2);
  if ( v9 )
    v10 = *v9;
  else
    v10 = 0;
  v5 = 0;
  v23[0] = v10;
  for ( i = 0; (CListViewHost *)v5 < v23[0]; i = v5 )
  {
    v17 = (unsigned int)v10;
    ItemPtr = (struct tagSELECTED_ITEM_ENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), (int)v5);
    CSelectionManager::_SyncWorker(this, v4, a3, ItemPtr, v17);
    v5 = (char *)i + 1;
  }
  if ( *((_DWORD *)this + 6) )
  {
    v20 = 0;
    v12 = (void *)CListViewHost::ItemToListViewIndex(v4, *((struct IItem **)this + 6));
    i = v12;
    if ( v12 == (void *)-1 )
      goto LABEL_23;
    v14 = CSelectionManager::_ValidateGroupIndex(v13, v4, (unsigned int)v12, *((_DWORD *)this + 7));
    *((_DWORD *)this + 7) = v14;
    v18 = v14;
    if ( (*((_DWORD *)v4 + 123) & 0x200) != 0 && v14 == -1 )
      goto LABEL_23;
    v15 = (*(int (__thiscall **)(_DWORD, struct IListView *, unsigned int *, _DWORD))(*(_DWORD *)a3 + 232))(
            *(_DWORD *)(*(_DWORD *)a3 + 232),
            a3,
            &v21,
            0);
    v16 = i;
    if ( v15 < 0 || (void *)v21 != i )
    {
      v23[0] = 0;
      v24 = 0;
      if ( (**(int (__thiscall ***)(_DWORD, struct IListView *, GUID *, CListViewHost **))a3)(
             **(_DWORD **)a3,
             a3,
             &_GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6,
             v23) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, CListViewHost *))(*(_DWORD *)v23[0] + 16))(
          *(_DWORD *)(*(_DWORD *)v23[0] + 16),
          v23[0]);
        v20 = (*(int (__thiscall **)(_DWORD, struct IListView *, void *, int, _DWORD, _DWORD))(*(_DWORD *)a3 + 220))(
                *(_DWORD *)(*(_DWORD *)a3 + 220),
                a3,
                v16,
                v18,
                0,
                0) >= 0;
      }
      v24 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v23);
      if ( !v20 )
      {
LABEL_23:
        i = 0;
        v24 = 1;
        if ( (**(int (__thiscall ***)(_DWORD, struct IListView *, GUID *, void **))a3)(
               **(_DWORD **)a3,
               a3,
               &_GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6,
               &i) >= 0 )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)i + 16))(*(_DWORD *)(*(_DWORD *)i + 16), i);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&i);
      }
    }
  }
}
