/*
 * XREFs of ?Item@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z @ 0x69CC9050
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILCompareRelIDs@16 @ 0x69CB31FB (_ILCompareRelIDs@16.c)
 *     ?CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z @ 0x69CC770F (-CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z @ 0x69CC777E (-CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MAEJIPAPAU_ITEMIDLIST_RELATIVE@@@Z @ 0x69CC94C0 (-_EnsureItem@CFolderItemsMultiLevel@@MAEJIPAPAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?get_ParentFolder@CFolder@@UAGJPAPAUFolder@@@Z @ 0x69CCBF40 (-get_ParentFolder@CFolder@@UAGJPAPAUFolder@@@Z.c)
 */

int __stdcall CFolderItemsMultiLevel::Item(CFolderItemsMultiLevel *this, struct tagVARIANT a2, struct FolderItem **a3)
{
  int v3; // eax
  void **v4; // esi
  int ParentFolder; // edi
  unsigned __int16 vt; // ax
  LONG lVal; // edx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  const struct _ITEMID_CHILD *ID; // eax
  int v13; // ecx
  struct Folder **v14; // eax
  struct Folder *v15; // ecx
  unsigned int v16; // esi
  HWND v17; // esi
  int v18; // eax
  const struct _ITEMID_CHILD *v19; // [esp+0h] [ebp-30h]
  const struct _ITEMIDLIST_ABSOLUTE *v20; // [esp+0h] [ebp-30h]
  const struct _ITEMIDLIST_ABSOLUTE *v21; // [esp+0h] [ebp-30h]
  struct FolderItem **v22; // [esp+4h] [ebp-2Ch]
  struct FolderItem **v23; // [esp+4h] [ebp-2Ch]
  struct FolderItem **v24; // [esp+4h] [ebp-2Ch]
  struct _ITEMIDLIST_RELATIVE *v25; // [esp+1Ch] [ebp-14h] BYREF
  HWND v26; // [esp+20h] [ebp-10h]
  LPVOID pv; // [esp+24h] [ebp-Ch] BYREF
  struct Folder *v28; // [esp+28h] [ebp-8h] BYREF

  v3 = *((_DWORD *)this + 11);
  v4 = (void **)a3;
  ParentFolder = -2147467259;
  v26 = (HWND)a3;
  if ( !v3 )
    return ParentFolder;
  if ( !*(_DWORD *)(v3 + 12) )
  {
    vt = a2.vt;
    lVal = a2.lVal;
    *a3 = 0;
    if ( a2.vt == 16396 && a2.lVal )
    {
      lVal = *(_DWORD *)(a2.lVal + 8);
      vt = *a2.plVal;
      v4 = (void **)v26;
    }
    v8 = vt - 2;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 5;
        if ( v10 )
        {
          if ( v10 != 2 )
            return -2147467263;
          if ( *((_DWORD *)this + 11) )
          {
            ParentFolder = CFolder::get_ParentFolder(*((CFolder **)this + 11), &v28);
            if ( ParentFolder >= 0 )
            {
              if ( v28 )
              {
                ID = (const struct _ITEMID_CHILD *)ILFindLastID(*(LPCITEMIDLIST *)(*((_DWORD *)this + 11) + 64));
                ParentFolder = CFolderItem_Create(ID, (struct CFolder *)v28, v4, v19, v22);
                ((void (__thiscall *)(ULONG (__stdcall *)(Folder *), struct Folder *))v28->lpVtbl->Release)(
                  v28->lpVtbl->Release,
                  v28);
              }
            }
            goto LABEL_34;
          }
        }
        else
        {
          v13 = *((_DWORD *)this + 11);
          if ( v13 )
          {
            ParentFolder = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, LONG, _DWORD, LPVOID *, _DWORD))(**(_DWORD **)(v13 + 52) + 12))(
                             *(_DWORD *)(**(_DWORD **)(v13 + 52) + 12),
                             *(_DWORD *)(v13 + 52),
                             0,
                             0,
                             lVal,
                             0,
                             &pv,
                             0);
            if ( ParentFolder >= 0 )
            {
              v14 = (struct Folder **)*((_DWORD *)this + 12);
              v28 = 0;
              if ( v14 || (v14 = (struct Folder **)DPA_Create(0), v15 = v28, (*((_DWORD *)this + 12) = v14) != 0) )
              {
                v15 = *v14;
                v28 = *v14;
              }
              v16 = 0;
              if ( (int)v15 <= 0 )
              {
LABEL_25:
                v17 = v26;
              }
              else
              {
                while ( CFolderItemsMultiLevel::_EnsureItem(this, v16, &v25) < 0
                     || ILCompareRelIDs(
                          *(void **)(*((_DWORD *)this + 11) + 52),
                          (unsigned __int16 *)pv,
                          (unsigned __int16 *)v25,
                          0) )
                {
                  if ( (int)++v16 >= (int)v28 )
                    goto LABEL_25;
                }
                v18 = SHILCombine(
                        (const ITEMIDLIST *)pv,
                        *(const ITEMIDLIST **)(*((_DWORD *)this + 11) + 64),
                        (const struct _ITEMIDLIST_ABSOLUTE *)&v28,
                        v19,
                        (struct _ITEMIDLIST_ABSOLUTE **)v22);
                v17 = v26;
                ParentFolder = v18;
                if ( v18 >= 0 )
                {
                  ParentFolder = CFolderItem_CreateFromIDList(
                                   (ITEMIDLIST *)v28,
                                   *(HWND *)(*((_DWORD *)this + 11) + 72),
                                   (int)v26,
                                   (void **)v26,
                                   v20,
                                   v23);
                  CoTaskMemFree(v28);
                }
              }
              CoTaskMemFree(pv);
LABEL_35:
              if ( !ParentFolder )
                return ParentFolder;
LABEL_38:
              *(_DWORD *)v17 = 0;
              return 1;
            }
LABEL_34:
            v17 = v26;
            goto LABEL_35;
          }
        }
LABEL_37:
        v17 = v26;
        goto LABEL_38;
      }
    }
    else
    {
      lVal = (__int16)lVal;
    }
    if ( *((_DWORD *)this + 11) && !CFolderItemsMultiLevel::_EnsureItem(this, lVal, (struct _ITEMIDLIST_RELATIVE **)&pv) )
    {
      ParentFolder = SHILCombine(
                       (const ITEMIDLIST *)pv,
                       *(const ITEMIDLIST **)(*((_DWORD *)this + 11) + 64),
                       (const struct _ITEMIDLIST_ABSOLUTE *)&v28,
                       v19,
                       (struct _ITEMIDLIST_ABSOLUTE **)v22);
      if ( ParentFolder >= 0 )
      {
        CFolderItem_CreateFromIDList((ITEMIDLIST *)v28, *(HWND *)(*((_DWORD *)this + 11) + 72), (int)v4, v4, v21, v24);
        CoTaskMemFree(v28);
      }
      goto LABEL_34;
    }
    goto LABEL_37;
  }
  return -2147024891;
}
