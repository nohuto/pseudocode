/*
 * XREFs of ?_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18029888C
 * Callers:
 *     ?_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z @ 0x1802990B8 (-_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180075D18 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_EnableApply@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180298CB0 (-_EnableApply@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z @ 0x180299518 (-_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z.c)
 */

void __fastcall CFolderCustomize::_ChangeFolderIcon(CFolderCustomize *this, HWND a2)
{
  const ITEMIDLIST *v4; // rcx
  LPWSTR FileNameW; // rax
  CFolderCustomize *v6; // rcx
  unsigned __int16 v7[264]; // [rsp+30h] [rbp-648h] BYREF
  WCHAR pszPath[264]; // [rsp+240h] [rbp-438h] BYREF
  WCHAR Buffer[264]; // [rsp+450h] [rbp-228h] BYREF

  LoadStringW(g_hinst, 0x4301u, Buffer, 260);
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
  v7[0] = 0;
  if ( (int)SHGetNameAndFlagsW(v4, 0, pszPath, 0x104u, 0LL) >= 0 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    StringCchPrintfW(v7, 260LL, Buffer, FileNameW);
  }
  if ( (int)CFolderCustomize::_ProcessIconChange(this, v7, a2) >= 0 )
    CFolderCustomize::_EnableApply(v6, a2);
}
