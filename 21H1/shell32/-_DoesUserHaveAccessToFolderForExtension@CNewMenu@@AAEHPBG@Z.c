/*
 * XREFs of ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AAEHPBG@Z @ 0x69C7A89C
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AAEJK@Z @ 0x69C7A811 (-_DoesUserHaveAccessToFolder@CNewMenu@@AAEJK@Z.c)
 */

BOOL __thiscall CNewMenu::_DoesUserHaveAccessToFolderForExtension(const ITEMIDLIST **this, LPCWSTR pszStr1)
{
  return !StrCmpICW(pszStr1, L"Folder") && CNewMenu::_DoesUserHaveAccessToFolder(this, (unsigned __int16 *)4) == 0;
}
