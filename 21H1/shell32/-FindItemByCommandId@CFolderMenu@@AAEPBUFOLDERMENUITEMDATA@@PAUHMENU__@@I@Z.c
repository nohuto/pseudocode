/*
 * XREFs of ?FindItemByCommandId@CFolderMenu@@AAEPBUFOLDERMENUITEMDATA@@PAUHMENU__@@I@Z @ 0x69BB4D29
 * Callers:
 *     ?FindItemByVerbName@CFolderMenu@@AAEPBUFOLDERMENUITEMDATA@@PAUHMENU__@@PBU_CMINVOKECOMMANDINFO@@@Z @ 0x69BB4D83 (-FindItemByVerbName@CFolderMenu@@AAEPBUFOLDERMENUITEMDATA@@PAUHMENU__@@PBU_CMINVOKECOMMANDINFO@@.c)
 *     ?GetCommandString@CFolderMenu@@UAGJIIPAIPADI@Z @ 0x69BB4E30 (-GetCommandString@CFolderMenu@@UAGJIIPAIPADI@Z.c)
 *     ?InvokeCommand@CFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BB5020 (-InvokeCommand@CFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

const struct FOLDERMENUITEMDATA *__thiscall CFolderMenu::FindItemByCommandId(CFolderMenu *this, HMENU hmenu, UINT item)
{
  BOOL MenuItemInfoW; // eax
  size_t v5; // [esp-4h] [ebp-3Ch]
  tagMENUITEMINFOW mii; // [esp+4h] [ebp-34h] BYREF

  LODWORD(v5) = 48;
  memset(&mii, 0, v5);
  mii.cbSize = 48;
  mii.fMask = 32;
  MenuItemInfoW = GetMenuItemInfoW(hmenu, item, 0, &mii);
  return MenuItemInfoW ? (const struct FOLDERMENUITEMDATA *)LODWORD(mii.dwItemData) : 0;
}
