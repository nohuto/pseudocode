/*
 * XREFs of ?SelectAndPositionItems@CDefView@@UAGJIPBQBU_ITEMID_CHILD@@PAUtagPOINT@@K@Z @ 0x69976AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z @ 0x6992AEB8 (-SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QAE@XZ @ 0x6992B145 (--1BatchPositionChangesHelper@@QAE@XZ.c)
 *     ?SelectAndPositionItem@CDefView@@UAGJPBU_ITEMID_CHILD@@IPAUtagPOINT@@@Z @ 0x69959C30 (-SelectAndPositionItem@CDefView@@UAGJPBU_ITEMID_CHILD@@IPAUtagPOINT@@@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z @ 0x69976BE9 (-IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AAEJPBU_ITEMID_CHILD@@IHPAUtagPOINT@@@Z @ 0x69977BAA (-_DelaySelectAndPositionItem@CDefView@@AAEJPBU_ITEMID_CHILD@@IHPAUtagPOINT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?MoveObjects@CDefView@@UAGJPBQBU_ITEMID_CHILD@@IH@Z @ 0x69A41D00 (-MoveObjects@CDefView@@UAGJPBQBU_ITEMID_CHILD@@IH@Z.c)
 *     ?_FindItemAndIndex@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z @ 0x69A4BA70 (-_FindItemAndIndex@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AAEHXZ @ 0x69A4EDAF (-_IsInsertMarkView@CDefView@@AAEHXZ.c)
 */

int __stdcall CDefView::SelectAndPositionItems(
        CDefView *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        struct tagPOINT *a4,
        unsigned int a5)
{
  _DWORD *v5; // eax
  unsigned int v6; // esi
  struct tagPOINT *v7; // eax
  struct tagPOINT *v8; // edx
  _DWORD *v9; // ecx
  int v11; // ecx
  _DWORD **v12; // eax
  int (__thiscall *v13)(_DWORD, void *, GUID *, struct IListViewHost **); // esi
  struct tagPOINT *v14; // edi
  struct IItemCollection *v15; // [esp+0h] [ebp-40h]
  _DWORD *v16; // [esp+10h] [ebp-30h]
  int v17; // [esp+1Ch] [ebp-24h] BYREF
  void *v18; // [esp+20h] [ebp-20h]
  int v19; // [esp+24h] [ebp-1Ch] BYREF
  void *v20; // [esp+28h] [ebp-18h]
  struct IListViewHost *v21[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v22; // [esp+3Ch] [ebp-4h]

  if ( *((_DWORD *)this + 194) )
  {
    v21[0] = (struct IListViewHost *)IItemCollection_GetItemCountCached(v15);
    if ( (a5 & 0x20000000) == 0
      && a2
      && a3
      && a4
      && CDefView::_IsInsertMarkView((CDefView *)((char *)this - 4))
      && (int)v21[0] > 1
      && CDefView::_FindItemAndIndex((CDefView *)((char *)this - 4), *(LPCITEMIDLIST *)a3, (struct tagLCITEM *)&v19) >= 0 )
    {
      if ( v20 != (void *)-1 )
      {
        v11 = *((_DWORD *)this + 194);
        v17 = 0;
        v18 = (void *)-1;
        (*(void (__thiscall **)(_DWORD, int, struct tagPOINT *, int *))(*(_DWORD *)v11 + 68))(
          *(_DWORD *)(*(_DWORD *)v11 + 68),
          v11,
          a4,
          &v17);
        if ( v17 && v18 != v20 && v18 != (void *)-1 && (int)v18 < (int)v21[0] )
        {
          a5 |= 0x20000000u;
          CDefView::MoveObjects((CDefView *)((char *)this + 12), a3, a2, (unsigned int)v18);
        }
        SafeRelease<IFolderFilter>(&v17);
      }
      SafeRelease<IFolderFilter>(&v19);
    }
    v5 = (_DWORD *)*((_DWORD *)this + 123);
    if ( v5 )
      v16 = (_DWORD *)*v5;
    else
      v16 = 0;
    LOWORD(v19) = 0;
    v20 = 0;
    v22 = 0;
    BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v19, 0, 0);
    v22 = 1;
    if ( (*((_DWORD *)this + 112) & 0x10000000) != 0 )
    {
      v21[0] = 0;
      LOBYTE(v22) = 2;
      v12 = (_DWORD **)*((_DWORD *)this + 194);
      v18 = v12;
      if ( v12 )
      {
        v13 = (int (__thiscall *)(_DWORD, void *, GUID *, struct IListViewHost **))**v12;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
        if ( v13(v13, v18, &_GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee, v21) >= 0 )
          BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v19, v21[0], 0);
      }
      LOBYTE(v22) = 1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
    }
    v6 = 0;
    if ( a2 )
    {
      v7 = a4;
      v8 = a4;
      v21[0] = (struct IListViewHost *)a4;
      do
      {
        v9 = (_DWORD *)*((_DWORD *)this + 123);
        if ( v9 )
          v9 = (_DWORD *)*v9;
        if ( v16 != v9 )
          break;
        CDefView::SelectAndPositionItem(
          (CDefView *)((char *)this - 4),
          (const ITEMIDLIST *)a3[v6++],
          a5,
          v7 != 0 ? v8 : 0);
        v7 = a4;
        v8 = (struct tagPOINT *)((char *)v21[0] + 8);
        v21[0] = (struct IListViewHost *)((char *)v21[0] + 8);
      }
      while ( v6 < a2 );
      if ( v6 < a2 )
      {
        if ( v7 )
        {
          v14 = &v7[v6];
          do
            CDefView::_DelaySelectAndPositionItem((CDefView *)((char *)this - 4), a3[v6++], a5, 0, v14++);
          while ( v6 < a2 );
        }
        else
        {
          do
            CDefView::_DelaySelectAndPositionItem((CDefView *)((char *)this - 4), a3[v6++], a5, 0, 0);
          while ( v6 < a2 );
        }
      }
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v19);
  }
  return 0;
}
