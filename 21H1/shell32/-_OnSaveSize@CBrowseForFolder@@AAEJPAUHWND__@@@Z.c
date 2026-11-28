/*
 * XREFs of ?_OnSaveSize@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABE12B
 * Callers:
 *     ?_OnCommand@CBrowseForFolder@@AAEHPAUHWND__@@H0I@Z @ 0x69ABD6B0 (-_OnCommand@CBrowseForFolder@@AAEHPAUHWND__@@H0I@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CBrowseForFolder::_OnSaveSize(CBrowseForFolder *this, HWND hWnd)
{
  tagRECT Rect; // [esp+8h] [ebp-1Ch] BYREF
  LONG v4; // [esp+18h] [ebp-Ch] BYREF
  LONG pvData; // [esp+1Ch] [ebp-8h] BYREF

  GetClientRect(hWnd, &Rect);
  pvData = Rect.right - Rect.left;
  v4 = Rect.bottom - Rect.top;
  SHSetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
    L"Browse For Folder Width",
    4u,
    &pvData,
    4u);
  SHSetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
    L"Browse For Folder Height",
    4u,
    &v4,
    4u);
  return 0;
}
