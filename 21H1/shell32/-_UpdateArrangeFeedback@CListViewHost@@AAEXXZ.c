/*
 * XREFs of ?_UpdateArrangeFeedback@CListViewHost@@AAEXXZ @ 0x6992B611
 * Callers:
 *     ?_AddColumnToListView@CListViewHost@@AAEXABU_tagpropertykey@@II@Z @ 0x6992B38F (-_AddColumnToListView@CListViewHost@@AAEXABU_tagpropertykey@@II@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z @ 0x6992C910 (-_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0I@Z @ 0x69949396 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UAGJK@Z @ 0x699518B0 (-OnSettingsChanged@CListViewHost@@UAGJK@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z @ 0x69951A29 (-_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AAEXXZ @ 0x69955667 (-_OnCollectionChanged@CListViewHost@@AAEXXZ.c)
 *     ?SetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PBUtagPOINT@@@Z @ 0x6995C130 (-SetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     ?_SetRedraw@CListViewHost@@AAEXH@Z @ 0x6992E6B5 (-_SetRedraw@CListViewHost@@AAEXH@Z.c)
 *     ?OnGetSortColumn@CDefView@@UAGJW4GETSORTCOLUMN@@PAUSORTCOLUMN@@@Z @ 0x69947490 (-OnGetSortColumn@CDefView@@UAGJW4GETSORTCOLUMN@@PAUSORTCOLUMN@@@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AAEHH@Z @ 0x6995EC87 (-_ColumnOrderToIndex@CListViewHost@@AAEHH@Z.c)
 *     ?_ClearArrangeFeedback@CListViewHost@@AAEXXZ @ 0x699769D7 (-_ClearArrangeFeedback@CListViewHost@@AAEXXZ.c)
 *     ?SetHeaderFlags@@YGXPAUHWND__@@III@Z @ 0x69976A6C (-SetHeaderFlags@@YGXPAUHWND__@@III@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CListViewHost::_UpdateArrangeFeedback(CListViewHost *this)
{
  int (__stdcall *v2)(_DWORD, _DWORD, _DWORD); // esi
  int SortColumn; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, int, _BYTE *, int *); // ecx
  int v5; // eax
  int (__thiscall *v6)(_DWORD, _DWORD, unsigned int *); // ecx
  unsigned int v7; // ecx
  unsigned int v8; // [esp+0h] [ebp-48h]
  unsigned int v9; // [esp+4h] [ebp-44h]
  unsigned int v10; // [esp+10h] [ebp-38h] BYREF
  _BYTE v11[20]; // [esp+14h] [ebp-34h] BYREF
  int v12; // [esp+28h] [ebp-20h]
  int v13; // [esp+2Ch] [ebp-1Ch] BYREF
  struct IListControlHost *v14[5]; // [esp+30h] [ebp-18h] BYREF
  int v15; // [esp+44h] [ebp-4h]

  if ( *((_DWORD *)this + 128)
    && *((_DWORD *)this + 19)
    && *((_DWORD *)this + 156)
    && (*((_BYTE *)this + 612) & 0x20) == 0
    && (*((_DWORD *)this + 123) & 0x100) == 0 )
  {
    CListViewHost::_SetRedraw(this, 0);
    CListViewHost::_ClearArrangeFeedback(this);
    if ( *((_DWORD *)this + 154) == 4 || (*((_BYTE *)this + 612) & 1) != 0 || (*((_DWORD *)this + 123) & 0x200) != 0 )
    {
      v14[0] = 0;
      v15 = 0;
      if ( CListViewHost::_GetHost(this, v14) >= 0 )
      {
        v2 = *(int (__stdcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)v14[0] + 60);
        if ( v2 == CDefView::OnGetSortColumn )
          SortColumn = CDefView::OnGetSortColumn(v14[0], 1, v11);
        else
          SortColumn = ((int (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD), struct IListControlHost *, int, _BYTE *))v2)(
                         v2,
                         v14[0],
                         1,
                         v11);
        if ( SortColumn >= 0 )
        {
          v4 = *(int (__thiscall **)(_DWORD, _DWORD, int, _BYTE *, int *))(**((_DWORD **)this + 156) + 108);
          if ( v4(v4, *((_DWORD *)this + 156), 1, v11, &v13) >= 0 )
          {
            v5 = CListViewHost::_ColumnOrderToIndex(this, v13);
            if ( v5 != -1 )
            {
              (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 128) + 112))(
                *(_DWORD *)(**((_DWORD **)this + 128) + 112),
                *((_DWORD *)this + 128),
                v5);
              v6 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 128) + 260);
              if ( v6(v6, *((_DWORD *)this + 128), &v10) >= 0 )
                SetHeaderFlags((HWND)(v12 != 1 ? 512 : 1024), v7, v8, v9);
            }
          }
        }
      }
      v15 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v14);
    }
    CListViewHost::_SetRedraw(this, 1);
  }
}
