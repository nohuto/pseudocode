/*
 * XREFs of ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@ABU_GUID@@PAPAX@Z @ 0x69C48B99
 * Callers:
 *     ?GetRealLocations@CHomeGroupUserGroupedFolder@@UAGJPAPAUIShellItemArray@@@Z @ 0x69C47640 (-GetRealLocations@CHomeGroupUserGroupedFolder@@UAGJPAPAUIShellItemArray@@@Z.c)
 *     ?_ConvertItem@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@HABU_GUID@@PAPAX@Z @ 0x69C48CBA (-_ConvertItem@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@HABU.c)
 *     ?_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AAEJPAPAUIAutoListDescription@@@Z @ 0x69C48DCF (-_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AAEJPAPAUIAutoListDescription@@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILRemoveHiddenID@8 @ 0x69A1E908 (_ILRemoveHiddenID@8.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAGPAPAUIBindCtx@@@Z @ 0x69A29C6F (-GetRelativeNameAndParseBindCtxFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAGPAP.c)
 *     ?ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@Z @ 0x69A43B48 (-ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@.c)
 *     BindCtx_RegisterFolderEnumMode_0 @ 0x69C46578 (BindCtx_RegisterFolderEnumMode_0.c)
 */

int __thiscall CHomeGroupUserGroupedFolder::_ConvertIDListType(
        CHomeGroupUserGroupedFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _GUID *a3,
        void **ppvItem)
{
  int ParentAndChildIDListFromItem; // edi
  struct IBindCtx *v5; // ecx
  unsigned __int16 **v7; // [esp+0h] [ebp-2Ch]
  struct _ITEMID_CHILD **v8; // [esp+0h] [ebp-2Ch]
  struct IBindCtx **v9; // [esp+4h] [ebp-28h]
  unsigned int *v10; // [esp+4h] [ebp-28h]
  LPVOID pv; // [esp+10h] [ebp-1Ch] BYREF
  LPCITEMIDLIST pidl; // [esp+14h] [ebp-18h] BYREF
  LPVOID v13; // [esp+18h] [ebp-14h] BYREF
  void *v14; // [esp+1Ch] [ebp-10h] BYREF
  LPBC ppbc; // [esp+20h] [ebp-Ch] BYREF
  IShellFolder *psfParent; // [esp+24h] [ebp-8h] BYREF

  *ppvItem = 0;
  ParentAndChildIDListFromItem = -2147467259;
  if ( *((const struct _ITEMIDLIST_RELATIVE **)this + 18) != a2 )
  {
    ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                     *((_DWORD ***)this + 16),
                                     (int)&_GUID_000214e6_0000_0000_c000_000000000046,
                                     &psfParent,
                                     &v13);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      ParentAndChildIDListFromItem = GetRelativeNameAndParseBindCtxFromFolder(
                                       (unsigned __int16 *)v13,
                                       psfParent,
                                       (struct IShellFolder *)&pv,
                                       (LPBC *)&v14,
                                       v7,
                                       v9);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        ParentAndChildIDListFromItem = BindCtx_RegisterFolderEnumMode_0(v14, (int)a2, &ppbc);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          ParentAndChildIDListFromItem = ParseDisplayNameChild(
                                           0,
                                           (int)psfParent,
                                           (struct IShellFolder *)ppbc,
                                           (HWND)pv,
                                           v5,
                                           (unsigned __int16 *)&pidl,
                                           (unsigned int *)v5,
                                           v8,
                                           v10);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            ILRemoveHiddenID(-1091633127, pidl, a2);
            ParentAndChildIDListFromItem = SHCreateItemWithParent(
                                             0,
                                             psfParent,
                                             pidl,
                                             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                             ppvItem);
            CoTaskMemFree((LPVOID)pidl);
          }
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
        }
        CoTaskMemFree(pv);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))psfParent->lpVtbl->Release)(
        psfParent->lpVtbl->Release,
        psfParent);
      CoTaskMemFree(v13);
    }
  }
  return ParentAndChildIDListFromItem;
}
