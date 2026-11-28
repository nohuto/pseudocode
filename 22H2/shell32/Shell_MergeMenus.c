/*
 * XREFs of Shell_MergeMenus @ 0x180054100
 * Callers:
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800071D0 (-QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180053664 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180053970 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     Shell_MergeMenus @ 0x180054100 (Shell_MergeMenus.c)
 *     ?_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z @ 0x1800D0F1C (-_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z.c)
 *     ?QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801ECAB0 (-QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180219230 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180251630 (-QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_SHMergePopupMenus@@YAHPEAUHMENU__@@0HH@Z @ 0x1802533B0 (-_SHMergePopupMenus@@YAHPEAUHMENU__@@0HH@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x180253970 (CDefFolderMenu_MergeMenu.c)
 *     ?QueryContextMenu@CMergedFldrContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180383520 (-QueryContextMenu@CMergedFldrContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18043D200 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z @ 0x18044E070 (-MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180454290 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryContextMenu@CContextMenuOnHMENU@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180535320 (-QueryContextMenu@CContextMenuOnHMENU@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CSFToolbar@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180560140 (-QueryContextMenu@CSFToolbar@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x18056F860 (-_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z.c)
 * Callees:
 *     Shell_MergeMenus @ 0x180054100 (Shell_MergeMenus.c)
 *     ?_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z @ 0x180056DEC (-_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

UINT __stdcall Shell_MergeMenus(
        HMENU hmDst,
        HMENU hmSrc,
        UINT uInsert,
        UINT uIDAdjust,
        UINT uIDAdjustMax,
        ULONG uFlags)
{
  UINT v10; // r15d
  UINT MenuItemCount; // eax
  int v12; // ebx
  ULONG v13; // r13d
  signed int v14; // eax
  HMENU hSubMenu; // r13
  UINT v16; // ecx
  bool v17; // sf
  UINT v19; // ecx
  HMENU PopupMenu; // rax
  UINT v21; // eax
  UINT v22; // edx
  UINT v24; // [rsp+34h] [rbp-CCh]
  signed int v25; // [rsp+38h] [rbp-C8h]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  tagMENUITEMINFOW v28; // [rsp+A0h] [rbp-60h] BYREF
  char v29; // [rsp+F0h] [rbp-10h] BYREF

  memset_0(&mii, 0, sizeof(mii));
  v10 = uIDAdjust;
  if ( !hmDst || !hmSrc )
    return v10;
  MenuItemCount = GetMenuItemCount(hmDst);
  if ( uInsert < MenuItemCount )
  {
    v28.cbSize = 80;
    memset_0(&v28.fMask, 0, 0x4CuLL);
    v28.fMask = 18;
    if ( !GetMenuItemInfoW(hmDst, uInsert, 1, &v28) || (v28.fType & 0x800) == 0 )
    {
      v12 = 0;
      goto LABEL_6;
    }
  }
  else
  {
    uInsert = MenuItemCount;
  }
  v12 = 1;
LABEL_6:
  v13 = uFlags & 1;
  if ( (uFlags & 1) != 0 && !v12 )
  {
    InsertMenuW(hmDst, uInsert, 0xC00u, 0LL, 0LL);
    v12 = 1;
  }
  v14 = GetMenuItemCount(hmSrc) - 1;
  v25 = v14;
  if ( v14 >= 0 )
  {
    while ( 1 )
    {
      mii.fType = 0;
      mii.dwItemData = 0LL;
      mii.dwTypeData = (LPWSTR)&v29;
      v24 = v10;
      mii.cbSize = 80;
      mii.fMask = 495;
      mii.cch = 256;
      if ( !GetMenuItemInfoW(hmSrc, v14, 1, &mii) )
        goto LABEL_15;
      hSubMenu = mii.hSubMenu;
      if ( (mii.fType & 0x800) != 0 )
      {
        if ( !mii.hSubMenu )
        {
          if ( !v12 || mii.wID != -1 || (uFlags & 4) != 0 )
          {
            v12 = 1;
            goto LABEL_14;
          }
          goto LABEL_15;
        }
      }
      else if ( !mii.hSubMenu )
      {
        v16 = mii.wID + uIDAdjust;
        mii.wID = v16;
        if ( v16 <= uIDAdjustMax )
        {
          v12 = 0;
          v10 = v16 + 1;
          if ( v24 > v16 )
            v10 = v24;
LABEL_14:
          if ( !InsertMenuItemW(hmDst, uInsert, 1, &mii) )
            return v10;
          goto LABEL_15;
        }
        goto LABEL_15;
      }
      if ( (uFlags & 2) == 0 )
      {
        mii.fMask &= ~2u;
LABEL_27:
        PopupMenu = CreatePopupMenu();
        mii.hSubMenu = PopupMenu;
        if ( !PopupMenu )
          return v10;
        v21 = Shell_MergeMenus(PopupMenu, hSubMenu, 0, uIDAdjust, uIDAdjustMax, uFlags & 2);
        if ( v10 <= v21 )
          v10 = v21;
        v12 = 0;
        goto LABEL_14;
      }
      v19 = mii.wID + uIDAdjust;
      mii.wID = v19;
      if ( v19 <= uIDAdjustMax )
      {
        v10 = v19 + 1;
        if ( v24 > v19 )
          v10 = v24;
        goto LABEL_27;
      }
LABEL_15:
      v17 = v25 - 1 < 0;
      v14 = --v25;
      if ( v17 )
      {
        v13 = uFlags & 1;
        break;
      }
    }
  }
  if ( uInsert )
  {
    if ( (unsigned int)_SHIsMenuSeparator2(hmDst, uInsert - 1, 0LL) )
    {
      if ( v12 && (uFlags & 4) == 0 )
      {
        v22 = uInsert;
        goto LABEL_44;
      }
    }
    else if ( v13 && !v12 )
    {
      InsertMenuW(hmDst, uInsert, 0xC00u, 0LL, 0LL);
    }
  }
  else if ( v12 && (uFlags & 4) == 0 )
  {
    v22 = 0;
LABEL_44:
    DeleteMenu(hmDst, v22, 0x400u);
  }
  return v10;
}
