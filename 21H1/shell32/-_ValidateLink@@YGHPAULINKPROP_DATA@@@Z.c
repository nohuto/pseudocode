/*
 * XREFs of ?_ValidateLink@@YGHPAULINKPROP_DATA@@@Z @ 0x69C4AF61
 * Callers:
 *     ?_LinkDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C4A360 (-_LinkDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _PathIsLnk@4 @ 0x698FAF25 (_PathIsLnk@4.c)
 *     _PathResolve@12 @ 0x6995FEE0 (_PathResolve@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?PathIsRemovable@@YGHPBG@Z @ 0x69A1C01D (-PathIsRemovable@@YGHPBG@Z.c)
 *     _PathComposeWithArgs@8 @ 0x69A65F03 (_PathComposeWithArgs@8.c)
 *     _PathSeperateArgs@16 @ 0x69A660F0 (_PathSeperateArgs@16.c)
 *     ?SetEditFocus@@YGXPAUHWND__@@@Z @ 0x69C49BFA (-SetEditFocus@@YGXPAUHWND__@@@Z.c)
 */

int __thiscall _ValidateLink(unsigned int this)
{
  int v3; // edi
  HWND v4; // [esp+0h] [ebp-838h]
  PCWSTR dirs[2]; // [esp+Ch] [ebp-82Ch] BYREF
  unsigned __int16 v6[260]; // [esp+14h] [ebp-824h] BYREF
  WCHAR String2[260]; // [esp+21Ch] [ebp-61Ch] BYREF
  WCHAR String[260]; // [esp+424h] [ebp-414h] BYREF
  WCHAR pszPath[260]; // [esp+62Ch] [ebp-20Ch] BYREF

  if ( *(_DWORD *)(this + 16) )
  {
    GetDlgItemTextW(*(HWND *)(this + 8), 12290, String, 260);
    PathRemoveBlanksW(String);
    PathUnquoteSpacesW(String);
    if ( String[0]
      && !StrChrW(String, 0x25u)
      && !PathIsUNCW(String)
      && !PathIsRemovable(String)
      && !PathIsDirectoryW(String) )
    {
      _ShellMessageBoxW(g_hinst, *(HWND *)(this + 8), (LPCWSTR)0x1071, (LPCWSTR)0x1070, 0x30u, String);
      GetDlgItem(*(HWND *)(this + 8), 12290);
LABEL_8:
      SetEditFocus(v4);
      return 0;
    }
    GetDlgItemTextW(*(HWND *)(this + 8), 13058, pszPath, 260);
    if ( PathSeperateArgs(pszPath, (char *)v6, 260, 0) < 0 || !pszPath[0] )
      goto LABEL_29;
    PathRemoveBlanksW(pszPath);
    PathUnquoteSpacesW(pszPath);
    if ( !PathIsRootW(pszPath) || !PathIsRemovable(pszPath) )
    {
      if ( PathIsLnk(pszPath) )
      {
        _ShellMessageBoxW(g_hinst, *(HWND *)(this + 8), (LPCWSTR)0x107A, (LPCWSTR)0x1070, 0x30u);
LABEL_15:
        GetDlgItem(*(HWND *)(this + 8), 13058);
        goto LABEL_8;
      }
      dirs[1] = 0;
      dirs[0] = String;
      if ( PathResolve(pszPath, dirs, 0xBu) )
        goto LABEL_22;
      GetDlgItemTextW(*(HWND *)(this + 8), 13058, pszPath, 260);
      if ( PathSeperateArgs(pszPath, (char *)v6, 260, 0) < 0 || !SHExpandEnvironmentStringsW(pszPath, String2, 260) )
      {
LABEL_29:
        _ShellMessageBoxW(g_hinst, *(HWND *)(this + 8), (LPCWSTR)0x1072, (LPCWSTR)0x1070, 0x30u, pszPath);
        goto LABEL_15;
      }
      if ( !PathIsRootW(String2) || !PathIsRemovable(String2) )
      {
        if ( PathResolve(String2, dirs, 0xBu) )
        {
LABEL_22:
          v3 = *(_DWORD *)(this + 32);
          if ( *(_DWORD *)(this + 28) )
            *(_DWORD *)(this + 32) = 0;
          PathComposeWithArgs(pszPath, v6, this);
          GetDlgItemTextW(*(HWND *)(this + 8), 13058, String2, 260);
          if ( lstrcmpiW(pszPath, String2) )
            SetDlgItemTextW(*(HWND *)(this + 8), 13058, pszPath);
          if ( *(_DWORD *)(this + 28) )
            *(_DWORD *)(this + 32) = v3;
          return 1;
        }
        goto LABEL_29;
      }
    }
  }
  return 1;
}
