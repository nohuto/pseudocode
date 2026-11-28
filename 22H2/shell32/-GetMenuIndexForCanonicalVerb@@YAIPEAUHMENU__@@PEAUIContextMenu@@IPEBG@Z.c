/*
 * XREFs of ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1802507D4
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180027310 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18008A310 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x180252AEC (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPEBDPEAH@Z @ 0x180282580 (-SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_.c)
 *     ?CallBack@CClientExtractIcon@@QEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803DBEEC (-CallBack@CClientExtractIcon@@QEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?QueryContextMenu@CContextMenuRenameVerb@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180535390 (-QueryContextMenu@CContextMenuRenameVerb@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuReplaceVerb@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1805354B0 (-QueryContextMenu@CContextMenuReplaceVerb@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuWithoutVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180535660 (-QueryContextMenu@CContextMenuWithoutVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z @ 0x18054F99C (-InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z.c)
 *     ?_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x18056F860 (-_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x180206C6C (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 */

__int64 __fastcall GetMenuIndexForCanonicalVerb(
        HMENU hmenu,
        struct IContextMenu *a2,
        unsigned int a3,
        const unsigned __int16 *a4)
{
  int MenuItemCount; // edi
  UINT i; // ebx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszStr1[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v13[80]; // [rsp+C0h] [rbp-40h] BYREF

  MenuItemCount = GetMenuItemCount(hmenu);
  for ( i = 0; (int)i < MenuItemCount; ++i )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 18;
    if ( GetMenuItemInfoW(hmenu, i, 1024, &mii) )
    {
      if ( (mii.fType & 0x800) == 0 && (mii.wID & 0xFFFF0000) == 0 && mii.wID >= a3 )
      {
        pszStr1[0] = 0;
        mii.dwTypeData = pszStr1;
        mii.cbSize = 80;
        mii.fMask = 64;
        mii.cch = 40;
        if ( (!GetMenuItemInfoW(hmenu, i, 1024, &mii) || StrCmpICW(pszStr1, L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}"))
          && (int)ContextMenu_GetCommandStringVerb(a2, mii.wID - a3, (char *)v13, 80) >= 0
          && !StrCmpICW(v13, a4) )
        {
          break;
        }
      }
    }
  }
  if ( i == MenuItemCount )
    return (UINT)-1;
  return i;
}
