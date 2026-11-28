/*
 * XREFs of ?Item@CFolderItems@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z @ 0x69CCC6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z @ 0x69CC770F (-CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z @ 0x69CC777E (-CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z.c)
 *     ?get_ParentFolder@CFolder@@UAGJPAPAUFolder@@@Z @ 0x69CCBF40 (-get_ParentFolder@CFolder@@UAGJPAPAUFolder@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z @ 0x69CCCAB0 (-_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall CFolderItems::Item(CFolderItems *this, struct tagVARIANT a2, struct FolderItem **a3)
{
  CFolderItems *v4; // esi
  int v5; // ecx
  int ParentFolder; // edi
  unsigned __int16 vt; // ax
  LONG lVal; // edx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  bool v12; // zf
  const struct _ITEMID_CHILD *v13; // eax
  const struct _ITEMID_CHILD *ID; // eax
  _DWORD *v15; // esi
  LPCITEMIDLIST *v16; // ecx
  LPITEMIDLIST v17; // eax
  struct CFolder *v18; // ecx
  const struct _ITEMID_CHILD *v19; // [esp+0h] [ebp-30h]
  struct FolderItem **v20; // [esp+4h] [ebp-2Ch]
  LPCITEMIDLIST pidl; // [esp+24h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+28h] [ebp-8h] BYREF

  pv = this;
  if ( !a3 )
    return -2147024809;
  v4 = (CFolderItems *)pv;
  *a3 = 0;
  v5 = *((_DWORD *)v4 + 10);
  if ( v5 )
    ParentFolder = *(_DWORD *)(v5 + 12) != 0 ? 0x80070005 : 0;
  else
    ParentFolder = -2147418113;
  if ( ParentFolder < 0 )
    return ParentFolder;
  vt = a2.vt;
  lVal = a2.lVal;
  if ( a2.vt == 16396 && a2.lVal )
  {
    lVal = *(_DWORD *)(a2.lVal + 8);
    vt = *a2.pllVal;
    v4 = (CFolderItems *)pv;
  }
  v9 = vt - 2;
  if ( !v9 )
  {
    lVal = (__int16)lVal;
LABEL_28:
    if ( !CFolderItems::_EnsureItem(v4, lVal, (struct _ITEMID_CHILD **)&pv) )
    {
      v18 = (struct CFolder *)*((_DWORD *)v4 + 10);
      if ( v18 )
        ParentFolder = CFolderItem_Create((const struct _ITEMID_CHILD *)pv, v18, (void **)a3, v19, v20);
      else
        ParentFolder = -2147418113;
      goto LABEL_32;
    }
LABEL_34:
    *a3 = 0;
    return 1;
  }
  v10 = v9 - 1;
  if ( !v10 )
    goto LABEL_28;
  v11 = v10 - 5;
  if ( !v11 )
  {
    if ( v5 )
    {
      ParentFolder = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, LONG, _DWORD, LPCITEMIDLIST *, _DWORD))(**(_DWORD **)(v5 + 52) + 12))(
                       *(_DWORD *)(**(_DWORD **)(v5 + 52) + 12),
                       *(_DWORD *)(v5 + 52),
                       0,
                       0,
                       lVal,
                       0,
                       &pidl,
                       0);
      v12 = ParentFolder == 0;
      if ( ParentFolder < 0 )
        goto LABEL_33;
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
      v15 = pv;
      v16 = (LPCITEMIDLIST *)*((_DWORD *)pv + 10);
      if ( ID == (const struct _ITEMID_CHILD *)pidl )
      {
        ParentFolder = CFolderItem_Create(ID, (struct CFolder *)v16, (void **)a3, v19, v20);
      }
      else
      {
        v17 = ILCombine(v16[16], pidl);
        pv = v17;
        if ( v17 )
        {
          CFolderItem_CreateFromIDList(v17, *(HWND *)(v15[10] + 72), (int)v15, (void **)a3, v19, v20);
          CoTaskMemFree(pv);
        }
        else
        {
          ParentFolder = -2147024882;
        }
      }
      CoTaskMemFree((LPVOID)pidl);
      goto LABEL_32;
    }
    goto LABEL_34;
  }
  if ( v11 != 2 )
    return -2147467263;
  if ( !v5 )
    goto LABEL_34;
  ParentFolder = CFolder::get_ParentFolder((const struct _GUID *)v4, (CFolder *)v5, (struct Folder **)&pidl);
  v12 = ParentFolder == 0;
  if ( ParentFolder >= 0 )
  {
    if ( pidl )
    {
      v13 = (const struct _ITEMID_CHILD *)ILFindLastID(*(LPCITEMIDLIST *)(*((_DWORD *)v4 + 10) + 64));
      ParentFolder = CFolderItem_Create(v13, (struct CFolder *)pidl, (void **)a3, v19, v20);
      (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&pidl->mkid.cb + 8))(
        *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 8),
        pidl);
    }
LABEL_32:
    v12 = ParentFolder == 0;
  }
LABEL_33:
  if ( !v12 )
    goto LABEL_34;
  return ParentFolder;
}
