/*
 * XREFs of ?_ChangeFolderIcon@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAD9EB
 * Callers:
 *     ?_HandleWMCommand@CFolderCustomize@@AAEHPAUHWND__@@GG0@Z @ 0x69AAE0C4 (-_HandleWMCommand@CFolderCustomize@@AAEHPAUHWND__@@GG0@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ProcessIconChange@CFolderCustomize@@AAEJPBGPAUHWND__@@@Z @ 0x69AAE4DD (-_ProcessIconChange@CFolderCustomize@@AAEJPBGPAUHWND__@@@Z.c)
 */

void __thiscall CFolderCustomize::_ChangeFolderIcon(CFolderCustomize *this, HWND hWnd)
{
  const ITEMIDLIST *v3; // ecx
  LPWSTR FileNameW; // eax
  HWND Parent; // eax
  unsigned int v6; // [esp+0h] [ebp-628h]
  LPARAM v7; // [esp+0h] [ebp-628h]
  unsigned int *v8; // [esp+4h] [ebp-624h]
  WCHAR Buffer[260]; // [esp+Ch] [ebp-61Ch] BYREF
  WCHAR pszPath[260]; // [esp+214h] [ebp-414h] BYREF
  unsigned __int16 v11[260]; // [esp+41Ch] [ebp-20Ch] BYREF

  LoadStringW(g_hinst, 0x4301u, Buffer, 260);
  v3 = (const ITEMIDLIST *)*((_DWORD *)this + 3);
  v11[0] = 0;
  if ( SHGetNameAndFlagsW(0, v3, pszPath, 0x104u, 0, v6, v8) >= 0 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    StringCchPrintfW((va_list)this, v11, 260, Buffer, FileNameW);
  }
  if ( CFolderCustomize::_ProcessIconChange(this, v11, hWnd) >= 0 )
  {
    Parent = GetParent(hWnd);
    SendMessageW(Parent, 0x468u, (unsigned int)hWnd, v7);
  }
}
