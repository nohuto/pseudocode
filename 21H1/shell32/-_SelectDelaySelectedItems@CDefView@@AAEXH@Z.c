/*
 * XREFs of ?_SelectDelaySelectedItems@CDefView@@AAEXH@Z @ 0x6994A06F
 * Callers:
 *     ?_ShowHideListView@CDefView@@AAEJXZ @ 0x69949984 (-_ShowHideListView@CDefView@@AAEJXZ.c)
 *     ?OnContentsChanged@CDefView@@UAGJH@Z @ 0x6994A030 (-OnContentsChanged@CDefView@@UAGJH@Z.c)
 *     ?_OnItemCountDone@CDefView@@AAEXXZ @ 0x6994B3DC (-_OnItemCountDone@CDefView@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z @ 0x6992AEB8 (-SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QAE@XZ @ 0x6992B145 (--1BatchPositionChangesHelper@@QAE@XZ.c)
 *     ?_IsItemCountPending@CDefView@@AAEHXZ @ 0x69948C3D (-_IsItemCountPending@CDefView@@AAEHXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     ?_SelectAndPosition@CDefView@@AAEJPBUtagLCITEM@@IPAUtagPOINT@@@Z @ 0x69959CE7 (-_SelectAndPosition@CDefView@@AAEJPBUtagLCITEM@@IPAUtagPOINT@@@Z.c)
 *     ?_FindItem@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z @ 0x6997759F (-_FindItem@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CGHPAUSAP_ITEM@@PAX@Z @ 0x69977E70 (-s_DSAFreeDelaySelectCB@CDefView@@CGHPAUSAP_ITEM@@PAX@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AAEXXZ @ 0x69977EBC (-_ClearDelaySelectedItems@CDefView@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CDefView::_SelectDelaySelectedItems(CDefView *this, int a2)
{
  _DWORD *v3; // eax
  int v4; // eax
  int v5; // ebx
  struct IListViewHost *i; // eax
  struct _DSA *v7; // ecx
  int v8; // edx
  LPCITEMIDLIST *ItemPtr; // eax
  LPCITEMIDLIST *v10; // esi
  int *v11; // eax
  int v12; // eax
  _DWORD **v13; // eax
  int (__thiscall *v14)(_DWORD, void *, GUID *, struct IListViewHost **); // esi
  __int16 v15; // [esp+10h] [ebp-24h] BYREF
  int v16; // [esp+14h] [ebp-20h]
  int v17; // [esp+18h] [ebp-1Ch] BYREF
  void *v18; // [esp+1Ch] [ebp-18h]
  struct IListViewHost *v19[4]; // [esp+20h] [ebp-14h] BYREF
  int v20; // [esp+30h] [ebp-4h]

  if ( (*((_DWORD *)this + 113) & 0x40000) != 0 )
  {
    v3 = (_DWORD *)*((_DWORD *)this + 124);
    if ( v3 )
      v3 = (_DWORD *)*v3;
    if ( (int)v3 > 0 && !CDefView::_IsItemCountPending((IUnknown *)this) )
    {
      v4 = *((_DWORD *)this + 113);
      if ( (v4 & 0x8000000) == 0 )
      {
        *((_DWORD *)this + 113) = v4 | 0x8000000;
        v5 = 0;
        v15 = 0;
        v16 = 0;
        v20 = 0;
        BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v15, 0, 0);
        v20 = 1;
        if ( (*((_DWORD *)this + 113) & 0x10000000) != 0 )
        {
          v19[0] = 0;
          LOBYTE(v20) = 2;
          v13 = (_DWORD **)*((_DWORD *)this + 195);
          v18 = v13;
          if ( v13 )
          {
            v14 = (int (__thiscall *)(_DWORD, void *, GUID *, struct IListViewHost **))**v13;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v19);
            if ( v14(v14, v18, &_GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee, v19) >= 0 )
              BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v15, v19[0], 0);
          }
          LOBYTE(v20) = 1;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v19);
        }
        for ( i = 0; ; i = (struct IListViewHost *)((char *)v19[0] + 1) )
        {
          v7 = (struct _DSA *)*((_DWORD *)this + 124);
          v19[0] = i;
          v8 = v7 ? *(_DWORD *)v7 : 0;
          if ( (int)i >= v8 )
            break;
          ItemPtr = (LPCITEMIDLIST *)g_pfn_DSA_GetItemPtr(v7, (int)i);
          v10 = ItemPtr;
          if ( ItemPtr )
          {
            if ( *ItemPtr )
            {
              if ( CDefView::_FindItem(this, *ItemPtr, (struct tagLCITEM *)&v17) < 0 )
              {
                if ( a2 )
                  break;
              }
              else
              {
                CDefView::_SelectAndPosition(
                  this,
                  (const struct tagLCITEM *)&v17,
                  (unsigned int)v10[1],
                  v10[2] != 0 ? (struct tagPOINT *)(v10 + 3) : 0);
                ++v5;
                CDefView::s_DSAFreeDelaySelectCB(v10, 0);
                SafeRelease<IFolderFilter>(&v17);
                v18 = (void *)-1;
              }
            }
            else
            {
              ++v5;
            }
          }
        }
        *((_DWORD *)this + 113) &= ~0x8000000u;
        if ( a2 && ((v11 = (int *)*((_DWORD *)this + 124)) == 0 ? (v12 = 0) : (v12 = *v11), v5 < v12) )
        {
          if ( v5 > 0 )
          {
            do
            {
              DSA_DeleteItem(*((HDSA *)this + 124), 0);
              --v5;
            }
            while ( v5 );
          }
        }
        else
        {
          CDefView::_ClearDelaySelectedItems(this);
        }
        BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v15);
      }
    }
  }
}
