/*
 * XREFs of ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097
 * Callers:
 *     ?_IndexFromLCITEM@CListViewHost@@AAEHABUtagLCITEM@@@Z @ 0x6992BC0D (-_IndexFromLCITEM@CListViewHost@@AAEHABUtagLCITEM@@@Z.c)
 *     ?SetItemPosition@CListViewHost@@UAGJHUtagPOINT@@@Z @ 0x6992BCA0 (-SetItemPosition@CListViewHost@@UAGJHUtagPOINT@@@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x6992BE10 (-s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AAEJHPAPAUIItem@@@Z @ 0x6992C801 (-_GetVisibleItem@CListViewHost@@AAEJHPAPAUIItem@@@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z @ 0x6992D4A0 (-_GetDisplayInfo@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z.c)
 *     ?_GetItemArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x69966E94 (-_GetItemArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV-$CDPAReleas.c)
 *     ?_OnSelectionChange@CListViewHost@@AAEXHII@Z @ 0x699682A1 (-_OnSelectionChange@CListViewHost@@AAEXHII@Z.c)
 *     ?FindItemAndIndex@CListViewHost@@UAGJPAUIItem@@PAUtagLCITEM@@@Z @ 0x699776B0 (-FindItemAndIndex@CListViewHost@@UAGJPAUIItem@@PAUtagLCITEM@@@Z.c)
 *     ?GetItem@CListViewHost@@UAGJHPAPAUIItem@@@Z @ 0x69977B90 (-GetItem@CListViewHost@@UAGJHPAPAUIItem@@@Z.c)
 *     ?GetFocusedItem@CListViewHost@@UAGJPAUtagLCITEM@@@Z @ 0x69C01D70 (-GetFocusedItem@CListViewHost@@UAGJPAUtagLCITEM@@@Z.c)
 *     ?HitTestInsertMark@CListViewHost@@UAGJPBUtagPOINT@@PAUtagLCITEM@@@Z @ 0x69C026D0 (-HitTestInsertMark@CListViewHost@@UAGJPBUtagPOINT@@PAUtagLCITEM@@@Z.c)
 *     ?_ItemIndexToLCItem@CListViewHost@@AAEJHPAUtagLCITEM@@@Z @ 0x69C053D4 (-_ItemIndexToLCItem@CListViewHost@@AAEJHPAUtagLCITEM@@@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AAEJPBUtagLVDISPINFOW@@@Z @ 0x69C0547B (-_OnBeginLabelEdit@CListViewHost@@AAEJPBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AAEXHPAUtagNMLISTVIEW@@@Z @ 0x69C0567C (-_OnCheckStateChange@CListViewHost@@AAEXHPAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z @ 0x69C058FF (-_OnEndLabelEdit@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AAEXPAVCListViewHost@@PAUIListView@@PAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x69C06190 (-_SyncWorker@CSelectionManager@@AAEXPAVCListViewHost@@PAUIListView@@PAUtagSELECTED_ITEM_ENTRY@@I.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z @ 0x69976BE9 (-IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetItem@CViewGroup@@QAEJIPAPAUIItem@@@Z @ 0x69C01ECA (-GetItem@CViewGroup@@QAEJIPAPAUIItem@@@Z.c)
 */

int __thiscall CListViewHost::_GetItem(CListViewHost *this, unsigned int a2, struct IItem **a3)
{
  int Item; // esi
  int v4; // ecx
  int v5; // edi
  bool v6; // sf
  void *v7; // eax
  int v8; // ecx
  CListViewHost *v9; // eax
  int v10; // ecx
  unsigned int *v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // edi
  unsigned int ItemCountCached; // eax
  int v16; // ecx
  unsigned int v17; // eax
  struct IItemCollection *v19; // [esp+0h] [ebp-4Ch]
  CViewGroup **ItemPtr; // [esp+10h] [ebp-3Ch]
  unsigned int v21; // [esp+14h] [ebp-38h]
  int v23; // [esp+1Ch] [ebp-30h]
  unsigned int v24; // [esp+1Ch] [ebp-30h]
  unsigned int v25[5]; // [esp+20h] [ebp-2Ch] BYREF
  void *v26; // [esp+34h] [ebp-18h] BYREF
  void *v27; // [esp+38h] [ebp-14h] BYREF
  int v28; // [esp+48h] [ebp-4h]

  Item = -2147467259;
  *a3 = 0;
  v4 = *((_DWORD *)this + 132);
  if ( v4 )
  {
    v5 = 0;
    v27 = 0;
    v28 = 0;
    v6 = (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)v4 + 12))(
           *(_DWORD *)(*(_DWORD *)v4 + 12),
           v4,
           &_GUID_6bc63938_8254_4965_9680_565933185060,
           &v27) < 0;
    v7 = v27;
    if ( !v6 )
    {
      if ( v27 )
      {
        v26 = 0;
        LOBYTE(v28) = 1;
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, GUID *, void **))(*(_DWORD *)v27 + 28))(
               *(_DWORD *)(*(_DWORD *)v27 + 28),
               v27,
               v25,
               &_GUID_6bc63938_8254_4965_9680_565933185060,
               &v26) < 0 )
        {
LABEL_9:
          v5 = 0;
        }
        else
        {
          if ( !v25[4] )
          {
            v8 = 0;
            while ( v25[v8] == *(&PKEY_Null.fmtid.Data1 + v8) )
            {
              if ( ++v8 == 4 )
                goto LABEL_9;
            }
          }
          v5 = 1;
        }
        LOBYTE(v28) = 2;
        if ( v26 )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v26 + 8))(*(_DWORD *)(*(_DWORD *)v26 + 8), v26);
        v7 = v27;
      }
      else
      {
        v5 = 0;
      }
    }
    v28 = 3;
    if ( v7 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    v28 = -1;
    if ( !v5 )
      return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, unsigned int, GUID *, struct IItem **))(**((_DWORD **)this + 132)
                                                                                                  + 28))(
               *(_DWORD *)(**((_DWORD **)this + 132) + 28),
               *((_DWORD *)this + 132),
               *((_DWORD *)this + 131),
               a2,
               &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
               a3);
    v9 = this;
    v10 = *((_DWORD *)this + 167);
    if ( v10 )
      return (*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, struct IItem **))(*(_DWORD *)v10 + 16))(
               *(_DWORD *)(*(_DWORD *)v10 + 16),
               v10,
               a2,
               &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
               a3);
    v12 = (unsigned int *)*((_DWORD *)this + 22);
    Item = 0;
    v23 = 0;
    if ( v12 )
      v13 = *v12;
    else
      v13 = 0;
    v21 = v13;
    v14 = 0;
    do
    {
      if ( *a3 || v14 >= v13 )
        break;
      ItemPtr = (CViewGroup **)g_pfn_DSA_GetItemPtr(*((HDSA *)v9 + 22), v14);
      ItemCountCached = IItemCollection_GetItemCountCached(v19);
      v16 = v23;
      v17 = v23 + ItemCountCached;
      v24 = v17;
      if ( a2 < v17 )
      {
        Item = CViewGroup::GetItem(*ItemPtr, a2 - v16, a3);
        v17 = v24;
      }
      v13 = v21;
      ++v14;
      v23 = v17;
      v9 = this;
    }
    while ( Item >= 0 );
    if ( Item >= 0 && !*a3 )
      return -2147467259;
  }
  return Item;
}
