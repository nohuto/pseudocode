/*
 * XREFs of _Shell_MergeMenus@24 @ 0x6994ABD0
 * Callers:
 *     _CDefFolderMenu_MergeMenu@16 @ 0x6994A870 (_CDefFolderMenu_MergeMenu@16.c)
 *     ?_SetUpMenus@CDefView@@AAEXI@Z @ 0x6994A9AB (-_SetUpMenus@CDefView@@AAEXI@Z.c)
 *     _Shell_MergeMenus@24 @ 0x6994ABD0 (_Shell_MergeMenus@24.c)
 *     ?_MergeViewMenu@CDefView@@AAEXPAUHMENU__@@0@Z @ 0x6996BE29 (-_MergeViewMenu@CDefView@@AAEXPAUHMENU__@@0@Z.c)
 *     ?QueryContextMenu@CCDBurn@@UAGJPAUHMENU__@@IIII@Z @ 0x69A2AC40 (-QueryContextMenu@CCDBurn@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?QueryContextMenu@CContextMenuExtensionImpl@@UAGJPAUHMENU__@@IIII@Z @ 0x69A76B80 (-QueryContextMenu@CContextMenuExtensionImpl@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_SHMergePopupMenus@@YGHPAUHMENU__@@0HH@Z @ 0x69A78135 (-_SHMergePopupMenus@@YGHPAUHMENU__@@0HH@Z.c)
 *     ?QueryContextMenu@CMergedFldrContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69B64B80 (-QueryContextMenu@CMergedFldrContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69BF61C0 (-QueryContextMenu@CNullSpaceContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?MergeSelectionContextMenu@CListViewHost@@UAGJPAUHMENU__@@HPBUtagPOINT@@@Z @ 0x69C02A80 (-MergeSelectionContextMenu@CListViewHost@@UAGJPAUHMENU__@@HPBUtagPOINT@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AAEJIABU_GUID@@PAPAX@Z @ 0x69C06A72 (-_Create_BackgrndHMENU@CDefView@@AAEJIABU_GUID@@PAPAX@Z.c)
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69C9A350 (-QueryContextMenu@CIncludeInLibraryContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuOnHMENU@@UAGJPAUHMENU__@@IIII@Z @ 0x69CB6B40 (-QueryContextMenu@CContextMenuOnHMENU@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CSFToolbar@@UAGJPAUHMENU__@@IIII@Z @ 0x69CD81F0 (-QueryContextMenu@CSFToolbar@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_GetContextMenu@CMenuSFToolbar@@MAEPAUHMENU__@@PAUIContextMenu@@HPAH@Z @ 0x69CE4400 (-_GetContextMenu@CMenuSFToolbar@@MAEPAUHMENU__@@PAUIContextMenu@@HPAH@Z.c)
 * Callees:
 *     _Shell_MergeMenus@24 @ 0x6994ABD0 (_Shell_MergeMenus@24.c)
 *     ?_SHIsMenuSeparator2@@YGHPAUHMENU__@@HPAH@Z @ 0x6995D6CE (-_SHIsMenuSeparator2@@YGHPAUHMENU__@@HPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

UINT __stdcall Shell_MergeMenus(
        HMENU hmDst,
        HMENU hmSrc,
        UINT uInsert,
        UINT uIDAdjust,
        UINT uIDAdjustMax,
        ULONG uFlags)
{
  UINT MenuItemCount; // eax
  UINT v7; // ebx
  int v8; // esi
  int i; // eax
  signed int v10; // eax
  UINT v11; // eax
  UINT v12; // eax
  UINT v14; // eax
  HMENU PopupMenu; // eax
  size_t v16; // [esp-4h] [ebp-264h]
  const WCHAR *v17; // [esp+0h] [ebp-260h]
  const WCHAR *v18; // [esp+0h] [ebp-260h]
  int *v19; // [esp+4h] [ebp-25Ch]
  UINT v20; // [esp+10h] [ebp-250h]
  HMENU hSubMenu; // [esp+18h] [ebp-248h]
  signed int v22; // [esp+1Ch] [ebp-244h]
  tagMENUITEMINFOW mii; // [esp+28h] [ebp-238h] BYREF

  LODWORD(v16) = 48;
  memset(&mii, 0, v16);
  v20 = uIDAdjust;
  if ( !hmDst || !hmSrc )
    return v20;
  MenuItemCount = GetMenuItemCount(hmDst);
  v7 = uInsert;
  if ( uInsert < MenuItemCount )
  {
    v8 = _SHIsMenuSeparator2(0, (int)v17, v19);
  }
  else
  {
    v7 = MenuItemCount;
    v8 = 1;
  }
  if ( (uFlags & 1) != 0 && !v8 )
  {
    InsertMenuW(hmDst, v7, 0xC00u, 0LL, v17);
    v8 = 1;
  }
  for ( i = GetMenuItemCount(hmSrc); ; i = v22 )
  {
    v10 = i - 1;
    v22 = v10;
    if ( v10 < 0 )
      break;
    mii.fType = 0;
    LODWORD(mii.dwItemData) = 0;
    HIDWORD(mii.dwItemData) = &mii.hbmpItem;
    mii.cbSize = 48;
    mii.fMask = 495;
    mii.dwTypeData = (LPWSTR)256;
    if ( !GetMenuItemInfoW(hmSrc, v10, 1, &mii) )
      continue;
    hSubMenu = mii.hSubMenu;
    if ( (mii.fType & 0x800) == 0 )
    {
      if ( mii.hSubMenu )
      {
LABEL_24:
        if ( (uFlags & 2) != 0 )
        {
          v14 = uIDAdjust + mii.wID;
          mii.wID = v14;
          if ( v14 > uIDAdjustMax )
            continue;
          if ( v20 <= v14 )
            v20 = v14 + 1;
        }
        else
        {
          mii.fMask &= ~2u;
        }
        PopupMenu = CreatePopupMenu();
        mii.hSubMenu = PopupMenu;
        if ( !PopupMenu )
          return v20;
        v12 = Shell_MergeMenus(PopupMenu, hSubMenu, 0, uIDAdjust, uIDAdjustMax, uFlags & 2);
        if ( v20 > v12 )
          goto LABEL_13;
      }
      else
      {
        v11 = uIDAdjust + mii.wID;
        mii.wID = v11;
        if ( v11 > uIDAdjustMax )
          continue;
        if ( v20 > v11 )
          goto LABEL_13;
        v12 = v11 + 1;
      }
      v20 = v12;
LABEL_13:
      v8 = 0;
      goto LABEL_14;
    }
    if ( mii.hSubMenu )
      goto LABEL_24;
    if ( v8 && mii.wID == -1 && (uFlags & 4) == 0 )
      continue;
    v8 = 1;
LABEL_14:
    if ( !InsertMenuItemW(hmDst, v7, 1, &mii) )
      return v20;
  }
  if ( v7 )
  {
    if ( _SHIsMenuSeparator2(0, (int)v17, v19) )
    {
      if ( v8 && (uFlags & 4) == 0 )
        DeleteMenu(hmDst, v7, 0x400u);
    }
    else if ( (uFlags & 1) != 0 && !v8 )
    {
      InsertMenuW(hmDst, v7, 0xC00u, 0LL, v18);
    }
  }
  else if ( v8 && (uFlags & 4) == 0 )
  {
    DeleteMenu(hmDst, 0, 0x400u);
  }
  return v20;
}
