/*
 * XREFs of Shell_MergeMenus @ 0x1800BC860
 * Callers:
 *     sub_180027890 @ 0x180027890 (sub_180027890.c)
 *     sub_1800654AC @ 0x1800654AC (sub_1800654AC.c)
 *     sub_1800BBDBC @ 0x1800BBDBC (sub_1800BBDBC.c)
 *     sub_1800BC0D0 @ 0x1800BC0D0 (sub_1800BC0D0.c)
 *     Shell_MergeMenus @ 0x1800BC860 (Shell_MergeMenus.c)
 *     sub_1801EEBC0 @ 0x1801EEBC0 (sub_1801EEBC0.c)
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_180253610 @ 0x180253610 (sub_180253610.c)
 *     sub_180255390 @ 0x180255390 (sub_180255390.c)
 *     SHELL32_702 @ 0x180255950 (SHELL32_702.c)
 *     sub_1803849D0 @ 0x1803849D0 (sub_1803849D0.c)
 *     sub_18043E660 @ 0x18043E660 (sub_18043E660.c)
 *     sub_18044F570 @ 0x18044F570 (sub_18044F570.c)
 *     sub_180455790 @ 0x180455790 (sub_180455790.c)
 *     sub_1805366A0 @ 0x1805366A0 (sub_1805366A0.c)
 *     sub_1805614C0 @ 0x1805614C0 (sub_1805614C0.c)
 *     sub_180570BE0 @ 0x180570BE0 (sub_180570BE0.c)
 * Callees:
 *     Shell_MergeMenus @ 0x1800BC860 (Shell_MergeMenus.c)
 *     sub_1800BCFC0 @ 0x1800BCFC0 (sub_1800BCFC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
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

  memset(&mii, 0, sizeof(mii));
  v10 = uIDAdjust;
  if ( !hmDst || !hmSrc )
    return v10;
  MenuItemCount = GetMenuItemCount(hmDst);
  if ( uInsert < MenuItemCount )
  {
    v28.cbSize = 80;
    memset(&v28.fMask, 0, 0x4CuLL);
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
    if ( (unsigned int)sub_1800BCFC0(hmDst, uInsert - 1) )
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
