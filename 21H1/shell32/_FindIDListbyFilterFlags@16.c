/*
 * XREFs of _FindIDListbyFilterFlags@16 @ 0x698CB4A2
 * Callers:
 *     ?GetSearchText@CDefView@@UAGJPAGI@Z @ 0x698CB3F0 (-GetSearchText@CDefView@@UAGJPAGI@Z.c)
 *     ?_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x698EEFEA (-_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48D39 (-_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AAEJPAUIItem@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A49BE0 (-_CreateGroupFolderSearchItem@CDefView@@AAEJPAUIItem@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AAEJPAUIShellItem@@U_GUID@@ABU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A49FA2 (-_CreateSearchOnAnyFolder@CDefView@@AAEJPAUIShellItem@@U_GUID@@ABU_tagpropertykey@@W4SCOPE_ITEM_.c)
 *     ?_NavigateTextFilter@CDefView@@AAEJXZ @ 0x69A4F0BA (-_NavigateTextFilter@CDefView@@AAEJXZ.c)
 *     ?GetCurrentWordWheelText@@YGJPAUIUnknown@@PAPAG@Z @ 0x69A86C23 (-GetCurrentWordWheelText@@YGJPAUIUnknown@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ILIsEmpty@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698CB5D1 (-ILIsEmpty@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?GetMatchedFilterFromIDList@@YGJPAUIShellFolder3@@PBU_ITEMID_CHILD@@W4FC_FLAGS@@PAPAUIFilterCondition@@@Z @ 0x69A3F396 (-GetMatchedFilterFromIDList@@YGJPAUIShellFolder3@@PBU_ITEMID_CHILD@@W4FC_FLAGS@@PAPAUIFilterCond.c)
 */

HRESULT __thiscall FindIDListbyFilterFlags(IUnknown *this, _DWORD *a2, IUnknown **ppunk)
{
  HRESULT v3; // edi
  int v4; // esi
  int v5; // esi
  int v6; // edx
  ITEMIDLIST *v7; // ecx
  _DWORD *v8; // edi
  const ITEMIDLIST *ID; // eax
  _DWORD *v10; // esi
  HRESULT v11; // eax
  int v12; // ecx
  IUnknown *v14; // esi
  const struct _ITEMIDLIST_RELATIVE *v15; // [esp+0h] [ebp-30h]
  IUnknown *v16; // [esp+Ch] [ebp-24h] BYREF
  void *v17; // [esp+10h] [ebp-20h] BYREF
  void *v18; // [esp+14h] [ebp-1Ch] BYREF
  IUnknown *punk; // [esp+18h] [ebp-18h]
  LPCITEMIDLIST ppidlLast; // [esp+1Ch] [ebp-14h] BYREF
  int v21; // [esp+20h] [ebp-10h]
  LPITEMIDLIST ppidl; // [esp+24h] [ebp-Ch] BYREF
  int v23; // [esp+28h] [ebp-8h]
  void *ppv; // [esp+2Ch] [ebp-4h] BYREF

  punk = this;
  if ( a2 )
    *a2 = 0;
  if ( ppunk )
    *ppunk = 0;
  v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))this->QueryInterface)(
         this->QueryInterface,
         this,
         &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v17);
  if ( v3 >= 0 )
  {
    v4 = *(_DWORD *)v17;
    v21 = 0;
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, void **, _DWORD))(v4 + 16))(
           *(_DWORD *)(v4 + 16),
           v17,
           0,
           &v18,
           0);
    if ( v3 >= 0 )
    {
      v3 = SHGetIDListFromObject(punk, &ppidl);
      if ( v3 >= 0 )
      {
        v5 = 0;
        punk = (IUnknown *)1;
        v23 = 0;
        while ( !ILIsEmpty(v15) && !v21 )
        {
          if ( v6 && (v8 = v18) != 0 )
          {
            ID = ILFindLastID(v7);
            v10 = (_DWORD *)*v8;
            ppidlLast = ID;
            v11 = ((int (__thiscall *)(_DWORD, _DWORD *, GUID *, void **))*v10)(
                    *v10,
                    v8,
                    &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                    &ppv);
            punk = 0;
            v5 = v23;
          }
          else
          {
            v11 = SHBindToFolderIDListParentEx(0, v7, 0, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv, &ppidlLast);
          }
          v3 = v11;
          if ( v11 >= 0 )
          {
            if ( GetMatchedFilterFromIDList(ppv, ppidlLast, v12, &v16) >= 0 )
            {
              v21 = 1;
              if ( a2 )
                *a2 = v5;
              v14 = v16;
              if ( ppunk )
                IUnknown_Set(ppunk, v16);
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v14->Release)(v14->Release, v14);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
            v5 = v23;
          }
          ILRemoveLastID(ppidl);
          v23 = ++v5;
          if ( v3 < 0 )
          {
            v7 = ppidl;
            break;
          }
        }
        CoTaskMemFree(v7);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
      if ( v3 >= 0 && !v21 )
        v3 = -2147467259;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
  }
  return v3;
}
