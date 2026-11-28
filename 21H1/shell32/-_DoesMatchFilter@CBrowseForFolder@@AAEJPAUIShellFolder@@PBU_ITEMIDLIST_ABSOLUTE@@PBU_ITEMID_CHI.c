/*
 * XREFs of ?_DoesMatchFilter@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@H@Z @ 0x69A0D4B4
 * Callers:
 *     ?_ShouldShow@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@H@Z @ 0x69ABE72E (-_ShouldShow@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@H.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x698C5CF2 (-SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     ?GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x69947000 (-GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?IsFileJunctionOrFolderShortcutItem@@YGHPAUIShellItem@@@Z @ 0x69ABC1F6 (-IsFileJunctionOrFolderShortcutItem@@YGHPAUIShellItem@@@Z.c)
 *     ?ItemIsUrl@@YGHPAUIShellItem@@@Z @ 0x69ABC248 (-ItemIsUrl@@YGHPAUIShellItem@@@Z.c)
 *     ?_TreatAsFolder@@YGHPAUIShellItem@@@Z @ 0x69ABE8AA (-_TreatAsFolder@@YGHPAUIShellItem@@@Z.c)
 */

BOOL __thiscall CBrowseForFolder::_DoesMatchFilter(
        CBrowseForFolder *this,
        struct IShellFolder *psfParent,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *pidl,
        int a5)
{
  BOOL v6; // edi
  int v7; // eax
  bool v8; // zf
  int v9; // eax
  int v10; // edx
  size_t v12; // [esp-4h] [ebp-34h]
  size_t v13; // [esp-4h] [ebp-34h]
  void **v14; // [esp+4h] [ebp-2Ch]
  void *ppvItem; // [esp+10h] [ebp-20h] BYREF
  _BYTE v16[4]; // [esp+14h] [ebp-1Ch] BYREF
  GUID Buf1; // [esp+18h] [ebp-18h] BYREF
  struct IShellItem ppv; // [esp+28h] [ebp-8h] BYREF

  v6 = 0;
  if ( SHCreateItemWithParent(0, psfParent, pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem) < 0 )
    return v6;
  v7 = *(_DWORD *)(*((_DWORD *)this + 11) + 20);
  if ( (v7 & 2) != 0 )
  {
    if ( GetItemNamespaceCLSID((_DWORD **)ppvItem, &Buf1) >= 0 )
    {
      LODWORD(v12) = 16;
      v8 = memcmp(&Buf1, &CLSID_NetworkServer, v12) == 0;
      goto LABEL_25;
    }
    goto LABEL_27;
  }
  if ( (v7 & 0x2000) != 0 )
  {
    if ( SHGetTargetItem(
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (int)ppvItem,
           &ppv,
           (const struct _GUID *)HIDWORD(v12),
           v14) < 0 )
      goto LABEL_38;
    if ( GetItemNamespaceCLSID(ppv.lpVtbl, &Buf1) >= 0 )
    {
      LODWORD(v13) = 16;
      if ( !memcmp(&Buf1, &CLSID_NetworkShare, v13) || (LODWORD(v13) = 16, !memcmp(&Buf1, &CLSID_ShellFSFolder, v13)) )
        v6 = 1;
    }
    (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))ppv.lpVtbl->QueryInterface + 2))(
      *((_DWORD *)ppv.lpVtbl->QueryInterface + 2),
      ppv.lpVtbl);
    if ( !v6 )
    {
LABEL_38:
      if ( GetItemNamespaceCLSID((_DWORD **)ppvItem, &Buf1) >= 0 )
      {
        LODWORD(v13) = 16;
        if ( !memcmp(&Buf1, &CLSID_NetworkServer, v13) )
          v6 = (*(int (__thiscall **)(_DWORD, void *, int, _BYTE *))(*(_DWORD *)ppvItem + 24))(
                 *(_DWORD *)(*(_DWORD *)ppvItem + 24),
                 ppvItem,
                 0x10000000,
                 v16) == 0;
      }
    }
    goto LABEL_27;
  }
  if ( (v7 & 0x4000) != 0 )
    goto LABEL_27;
  if ( (v7 & 0x10000) == 0
    && IsFileJunctionOrFolderShortcutItem((struct IShellItem *)HIDWORD(v12))
    && (a5 || !_TreatAsFolder((struct IShellItem *)HIDWORD(v12))) )
  {
    v6 = 1;
    goto LABEL_22;
  }
  if ( *(char *)(*((_DWORD *)this + 11) + 20) < 0 )
  {
LABEL_22:
    if ( ItemIsUrl((struct IShellItem *)HIDWORD(v12)) )
      goto LABEL_27;
  }
  if ( (*(int (__thiscall **)(_DWORD, void *, int, struct IShellItem *))(*(_DWORD *)ppvItem + 24))(
         *(_DWORD *)(*(_DWORD *)ppvItem + 24),
         ppvItem,
         0x20000000,
         &ppv) >= 0 )
  {
    v8 = ppv.lpVtbl == 0;
LABEL_25:
    if ( v8 )
      v6 = 1;
  }
LABEL_27:
  v9 = *((_DWORD *)this + 11);
  if ( (*(_BYTE *)(v9 + 20) & 9) != 0 )
  {
    if ( !a5 || (v10 = (*(_DWORD *)(v9 + 20) & 1) << 30, (*(_BYTE *)(v9 + 20) & 8) != 0) )
      v10 = 1342177280;
    if ( (*(int (__thiscall **)(_DWORD, void *, int, struct IShellItem *))(*(_DWORD *)ppvItem + 24))(
           *(_DWORD *)(*(_DWORD *)ppvItem + 24),
           ppvItem,
           v10,
           &ppv) >= 0
      && !ppv.lpVtbl )
    {
      v6 = 1;
    }
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(*(_DWORD *)(*(_DWORD *)ppvItem + 8), ppvItem);
  return v6;
}
