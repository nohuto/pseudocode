/*
 * XREFs of ?GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z @ 0x69A76125
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698F6780 (-GetState@CExplorerCommandStateOverIContextMenu@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x69A7790F (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z.c)
 *     ?SHIsVerbAvailableOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPBDPAH@Z @ 0x69A9B896 (-SHIsVerbAvailableOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FO.c)
 *     ?CallBack@CClientExtractIcon@@QAEJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BAC368 (-CallBack@CClientExtractIcon@@QAEJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?QueryContextMenu@CContextMenuRenameVerb@@UAGJPAUHMENU__@@IIII@Z @ 0x69CB6B80 (-QueryContextMenu@CContextMenuRenameVerb@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuReplaceVerb@@UAGJPAUHMENU__@@IIII@Z @ 0x69CB6C40 (-QueryContextMenu@CContextMenuReplaceVerb@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuWithoutVerbs@@UAGJPAUHMENU__@@IIII@Z @ 0x69CB6DB0 (-QueryContextMenu@CContextMenuWithoutVerbs@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?InvokeVerbHelper@CFolder@@QAEJUtagVARIANT@@0PBQBU_ITEMID_CHILD@@HK@Z @ 0x69CCB39B (-InvokeVerbHelper@CFolder@@QAEJUtagVARIANT@@0PBQBU_ITEMID_CHILD@@HK@Z.c)
 *     ?_GetContextMenu@CMenuSFToolbar@@MAEPAUHMENU__@@PAUIContextMenu@@HPAH@Z @ 0x69CE4400 (-_GetContextMenu@CMenuSFToolbar@@MAEPAUHMENU__@@PAUIContextMenu@@HPAH@Z.c)
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z @ 0x6995C507 (-ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

signed int __userpurge GetMenuIndexForCanonicalVerb@<eax>(
        wchar_t *a1@<edx>,
        HMENU a2@<ecx>,
        HMENU a3,
        struct IContextMenu *a4,
        unsigned int a5,
        const unsigned __int16 *a6)
{
  int MenuItemCount; // edi
  signed int i; // esi
  size_t v10; // [esp-4h] [ebp-144h]
  int v11; // [esp+4h] [ebp-13Ch]
  tagMENUITEMINFOW mii; // [esp+18h] [ebp-128h] BYREF
  WCHAR pszStr1[82]; // [esp+98h] [ebp-A8h] BYREF

  MenuItemCount = GetMenuItemCount(a2);
  for ( i = 0; i < MenuItemCount; ++i )
  {
    LODWORD(v10) = 48;
    memset(&mii, 0, v10);
    mii.cbSize = 48;
    mii.fMask = 18;
    if ( GetMenuItemInfoW(a2, i, 1024, &mii) )
    {
      if ( (mii.fType & 0x800) == 0 && (mii.wID & 0xFFFF0000) == 0 && mii.wID >= (unsigned int)a3 )
      {
        mii.cbSize = 48;
        LOWORD(mii.hbmpItem) = 0;
        HIDWORD(mii.dwItemData) = &mii.hbmpItem;
        mii.fMask = 64;
        mii.dwTypeData = (LPWSTR)40;
        if ( (!GetMenuItemInfoW(a2, i, 1024, &mii)
           || StrCmpICW((LPCWSTR)&mii.hbmpItem, L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}"))
          && ContextMenu_GetCommandStringVerb(
               (WCHAR *)(mii.wID - (_DWORD)a3),
               a1,
               pszStr1,
               0x50u,
               (unsigned __int16 *)HIDWORD(v10),
               v11) >= 0
          && !StrCmpICW(pszStr1, (LPCWSTR)a4) )
        {
          break;
        }
      }
    }
  }
  if ( i == MenuItemCount )
    return -1;
  return i;
}
