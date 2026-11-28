/*
 * XREFs of ?_DoesFilterAllow@CBrowseForFolder@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69ABD3FB
 * Callers:
 *     ?_OnPidlNavigation@CBrowseForFolder@@AAEJPAUIShellItem@@K@Z @ 0x69ABDF67 (-_OnPidlNavigation@CBrowseForFolder@@AAEJPAUIShellItem@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ShouldShow@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@H@Z @ 0x69ABE72E (-_ShouldShow@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@H.c)
 *     _PathIsRestricted@8 @ 0x69CBCA4E (_PathIsRestricted@8.c)
 */

BOOL __thiscall CBrowseForFolder::_DoesFilterAllow(CBrowseForFolder *this, LPCITEMIDLIST pidl, int a3)
{
  HRESULT ShouldShow; // edi
  LPCITEMIDLIST ppidlLast; // [esp+8h] [ebp-218h] BYREF
  void *ppv; // [esp+Ch] [ebp-214h] BYREF
  WCHAR pszPath[262]; // [esp+10h] [ebp-210h] BYREF

  ShouldShow = SHBindToFolderIDListParentEx(0, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( ShouldShow >= 0 )
  {
    ShouldShow = DisplayNameOfW(
                   (CControlPanelCategoryFolder *)ppv,
                   (const struct _ITEMID_CHILD *)ppidlLast,
                   (enum CPVIEW)0x8000,
                   pszPath,
                   0x104u);
    if ( ShouldShow >= 0 )
    {
      if ( PathIsRestricted(pszPath) )
        ShouldShow = -2147467259;
      else
        ShouldShow = CBrowseForFolder::_ShouldShow(
                       this,
                       (struct IShellFolder *)ppv,
                       0,
                       (const struct _ITEMID_CHILD *)ppidlLast,
                       a3);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return ShouldShow == 0;
}
