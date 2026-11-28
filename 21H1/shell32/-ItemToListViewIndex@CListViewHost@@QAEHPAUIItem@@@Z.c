/*
 * XREFs of ?ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z @ 0x6992E5E0
 * Callers:
 *     ?_IndexFromLCITEM@CListViewHost@@AAEHABUtagLCITEM@@@Z @ 0x6992BC0D (-_IndexFromLCITEM@CListViewHost@@AAEHABUtagLCITEM@@@Z.c)
 *     ?OnItemChanged@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x6992E450 (-OnItemChanged@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 *     ?SyncToListView@CSelectionManager@@QAEXPAVCListViewHost@@PAUIListView@@@Z @ 0x6996585C (-SyncToListView@CSelectionManager@@QAEXPAVCListViewHost@@PAUIListView@@@Z.c)
 *     ?_LCItemToItemIndex@CListViewHost@@AAEHPBUtagLCITEM@@@Z @ 0x69977016 (-_LCItemToItemIndex@CListViewHost@@AAEHPBUtagLCITEM@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AAEXXZ @ 0x69C05721 (-_OnClearSelection@CListViewHost@@AAEXXZ.c)
 *     ?_OnInfoTipReady@CListViewHost@@AAEXPAUIItem@@PBG@Z @ 0x69C05B6E (-_OnInfoTipReady@CListViewHost@@AAEXPAUIItem@@PBG@Z.c)
 *     ?_RedrawItem@CListViewHost@@AAEXPAUIItem@@@Z @ 0x69C05E2E (-_RedrawItem@CListViewHost@@AAEXPAUIItem@@@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AAEXPAVCListViewHost@@PAUIListView@@PAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x69C06190 (-_SyncWorker@CSelectionManager@@AAEXPAVCListViewHost@@PAUIListView@@PAUtagSELECTED_ITEM_ENTRY@@I.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z @ 0x69976BE9 (-IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetItem@CViewGroup@@QAEJIPAPAUIItem@@@Z @ 0x69C01ECA (-GetItem@CViewGroup@@QAEJIPAPAUIItem@@@Z.c)
 */

int __thiscall CListViewHost::ItemToListViewIndex(CListViewHost *this, struct IItem *a2)
{
  CListViewHost *v2; // edi
  int v3; // edx
  int result; // eax
  bool v5; // sf
  int v6; // eax
  unsigned int *v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // ebx
  CViewGroup *v10; // esi
  unsigned int ItemCountCached; // eax
  unsigned int v12; // ecx
  struct IItem *v13; // edi
  int v14; // eax
  struct IItemCollection *v15; // [esp+0h] [ebp-54h]
  unsigned int v16; // [esp+10h] [ebp-44h]
  unsigned int v17; // [esp+18h] [ebp-3Ch]
  CViewGroup *v18; // [esp+20h] [ebp-34h]
  int v19; // [esp+24h] [ebp-30h]
  int v20; // [esp+28h] [ebp-2Ch] BYREF
  int v21; // [esp+30h] [ebp-24h] BYREF
  CListViewHost *v22; // [esp+34h] [ebp-20h]
  int v23; // [esp+38h] [ebp-1Ch] BYREF
  struct IItem *v24; // [esp+3Ch] [ebp-18h] BYREF
  int v25[4]; // [esp+40h] [ebp-14h] BYREF
  int v26; // [esp+50h] [ebp-4h]

  v2 = this;
  v22 = this;
  v3 = *((_DWORD *)this + 132);
  result = -1;
  v25[0] = -1;
  if ( v3 )
  {
    if ( (*((_DWORD *)this + 123) & 0x200) == 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, int, _DWORD, struct IItem *, int *))(*(_DWORD *)v3 + 40))(
             *(_DWORD *)(*(_DWORD *)v3 + 40),
             v3,
             0,
             a2,
             &v21) < 0;
      result = v21;
      if ( !v5 )
        return result;
      return v25[0];
    }
    v6 = *((_DWORD *)this + 167);
    if ( v6 )
    {
      (*(void (__thiscall **)(_DWORD, int, struct IItem *, int *))(*(_DWORD *)v6 + 20))(
        *(_DWORD *)(*(_DWORD *)v6 + 20),
        v6,
        a2,
        v25);
      return v25[0];
    }
    if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, struct IItem *, int *))(*(_DWORD *)v3 + 40))(
           *(_DWORD *)(*(_DWORD *)v3 + 40),
           v3,
           0,
           a2,
           &v20) < 0 )
    {
      v19 = 0;
      v7 = (unsigned int *)*((_DWORD *)v2 + 22);
      if ( v7 )
        v8 = *v7;
      else
        v8 = 0;
      result = v25[0];
      v9 = 0;
      v17 = v8;
      while ( result == -1 && v9 < v8 )
      {
        v10 = *(CViewGroup **)g_pfn_DSA_GetItemPtr(*((HDSA *)v2 + 22), v9);
        v18 = v10;
        ItemCountCached = IItemCollection_GetItemCountCached(v15);
        v24 = 0;
        v12 = ItemCountCached;
        result = v25[0];
        v16 = v12;
        if ( v25[0] == -1 )
        {
          v13 = v24;
          do
          {
            if ( (unsigned int)v13 >= v12 )
              break;
            v24 = 0;
            v26 = 0;
            if ( CViewGroup::GetItem(v10, (unsigned int)v13, &v24) < 0 )
            {
              v14 = v19;
            }
            else
            {
              v10 = v18;
              v5 = (*(int (__thiscall **)(_DWORD, struct IItem *, struct IItem *, int *))(*(_DWORD *)v24 + 24))(
                     *(_DWORD *)(*(_DWORD *)v24 + 24),
                     v24,
                     a2,
                     &v23) < 0;
              v14 = v19;
              if ( !v5 && !v23 )
                v25[0] = v19;
            }
            v26 = -1;
            v19 = v14 + 1;
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v24);
            result = v25[0];
            v13 = (struct IItem *)((char *)v13 + 1);
            v12 = v16;
          }
          while ( v25[0] == -1 );
          v2 = v22;
        }
        v8 = v17;
        ++v9;
      }
    }
    else
    {
      return v20;
    }
  }
  return result;
}
