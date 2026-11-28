/*
 * XREFs of ?ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z @ 0x698D9674
 * Callers:
 *     ?OnAfterExpand@CProperTreeHost@@UAGJPAUIShellItem@@@Z @ 0x698D95C0 (-OnAfterExpand@CProperTreeHost@@UAGJPAUIShellItem@@@Z.c)
 *     _GetRootLibraryFromItem@8 @ 0x69903BCE (_GetRootLibraryFromItem@8.c)
 *     ?ConvertIDListEnumMode@@YGJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69AAF1E2 (-ConvertIDListEnumMode@@YGJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?_BFSFAddItemToTree@@YGPAU_TREEITEM@@PAUHWND__@@PAU1@PAUIShellItem@@PBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x69ABC472 (-_BFSFAddItemToTree@@YGPAU_TREEITEM@@PAUHWND__@@PAU1@PAUIShellItem@@PBU_ITEMIDLIST_RELATIVE@@H@Z.c)
 *     ?_GetTransferMediumItem@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69C41197 (-_GetTransferMediumItem@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@P.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IAEXPAUIShellItem@@H@Z @ 0x69CA7724 (-_RefreshTopView@CSaveLocationsTask@@IAEXPAUIShellItem@@H@Z.c)
 *     ?_NavigateBrowserLayoutCallback@@YG_NPAUIUnknown@@J@Z @ 0x69CA7E00 (-_NavigateBrowserLayoutCallback@@YG_NPAUIUnknown@@J@Z.c)
 *     ?SetShellFolder@CSFToolbar@@UAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CD8310 (-SetShellFolder@CSFToolbar@@UAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ConvertToNavigationItem@@YGJPAUIShellItem@@HABU_GUID@@PAPAX@Z @ 0x698D96EC (-_ConvertToNavigationItem@@YGJPAUIShellItem@@HABU_GUID@@PAPAX@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?IsIDListUnderHomeGroup@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69957A67 (-IsIDListUnderHomeGroup@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ConvertMultiToNavigationItem@@YGJPAUIShellItem@@HABU_GUID@@PAPAX@Z @ 0x69AB15A2 (-_ConvertMultiToNavigationItem@@YGJPAUIShellItem@@HABU_GUID@@PAPAX@Z.c)
 *     ?_ConvertToViewResultItem@@YGJPAUIShellItem@@HABU_GUID@@PAPAX@Z @ 0x69AB16B3 (-_ConvertToViewResultItem@@YGJPAUIShellItem@@HABU_GUID@@PAPAX@Z.c)
 */

int __userpurge ConvertItemEnumMode@<eax>(
        IUnknown *a1@<edx>,
        int a2@<ecx>,
        enum FOLDER_ENUM_MODE a3,
        struct IShellItem *a4,
        int a5,
        struct IShellItem **a6)
{
  struct IShellItem *v6; // ebx
  struct IShellItem *v8; // ecx
  bool v9; // bl
  int v11; // edi
  struct IShellItem *v13; // ecx
  int v14; // eax
  const struct _GUID *v15; // [esp+0h] [ebp-18h]
  const struct _GUID *v16; // [esp+0h] [ebp-18h]
  void **v17; // [esp+4h] [ebp-14h]
  void **v18; // [esp+4h] [ebp-14h]
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-8h] BYREF

  v6 = a4;
  if ( SHGetIDListFromObject(a1, &ppidl) < 0 )
  {
LABEL_4:
    if ( a2 == 1 )
      return _ConvertToNavigationItem(v8, (int)v6, v15, v17);
    else
      return _ConvertToViewResultItem(v8, (int)v6, v15, v17);
  }
  v9 = IsIDListUnderHomeGroup((const struct _ITEMIDLIST_ABSOLUTE *)v15);
  CoTaskMemFree(ppidl);
  if ( !v9 )
  {
    v6 = a4;
    goto LABEL_4;
  }
  v11 = _ConvertMultiToNavigationItem(v8, (int)&ppidl, v15, v17);
  if ( v11 >= 0 )
  {
    if ( a2 == 1 )
      v14 = (**(int (__thiscall ***)(_DWORD, LPITEMIDLIST, GUID *, struct IShellItem *))&ppidl->mkid.cb)(
              **(_DWORD **)&ppidl->mkid.cb,
              ppidl,
              &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              a4);
    else
      v14 = _ConvertToViewResultItem(v13, (int)a4, v16, v18);
    v11 = v14;
    (*(void (__thiscall **)(_DWORD, LPITEMIDLIST))(*(_DWORD *)&ppidl->mkid.cb + 8))(
      *(_DWORD *)(*(_DWORD *)&ppidl->mkid.cb + 8),
      ppidl);
  }
  return v11;
}
