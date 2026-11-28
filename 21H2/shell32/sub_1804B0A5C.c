/*
 * XREFs of sub_1804B0A5C @ 0x1804B0A5C
 * Callers:
 *     sub_1804AF960 @ 0x1804AF960 (sub_1804AF960.c)
 * Callees:
 *     sub_18001F8F0 @ 0x18001F8F0 (sub_18001F8F0.c)
 *     PathResolve @ 0x1800EF400 (PathResolve.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023E3E4 @ 0x18023E3E4 (sub_18023E3E4.c)
 *     sub_18044B024 @ 0x18044B024 (sub_18044B024.c)
 *     sub_1804AEFB0 @ 0x1804AEFB0 (sub_1804AEFB0.c)
 *     sub_1804AF45C @ 0x1804AF45C (sub_1804AF45C.c)
 */

__int64 __fastcall sub_1804B0A5C(__int64 a1)
{
  __int64 v2; // r8
  int v3; // edx
  HWND DlgItem; // rax
  __int64 v6; // r8
  int v7; // edi
  PCWSTR dirs[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR String2[264]; // [rsp+460h] [rbp+360h] BYREF
  _WORD v12[264]; // [rsp+670h] [rbp+570h] BYREF

  if ( *(_DWORD *)(a1 + 32) )
  {
    GetDlgItemTextW(*(HWND *)(a1 + 16), 12290, String, 260);
    PathRemoveBlanksW(String);
    PathUnquoteSpacesW(String);
    if ( String[0]
      && !StrChrW_0(String, 0x25u)
      && !PathIsUNCW(String)
      && !(unsigned int)sub_18044B024(String)
      && !PathIsDirectoryW(String) )
    {
      ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 16), 4209LL);
      v3 = 12290;
LABEL_8:
      DlgItem = GetDlgItem(*(HWND *)(a1 + 16), v3);
      sub_1804AEFB0(DlgItem);
      return 0LL;
    }
    if ( (int)sub_1804AF45C(a1, pszPath, v2, v12, 0x104u) < 0 || !pszPath[0] )
      goto LABEL_29;
    PathRemoveBlanksW(pszPath);
    PathUnquoteSpacesW(pszPath);
    if ( !PathIsRootW(pszPath) || !(unsigned int)sub_18044B024(pszPath) )
    {
      if ( (unsigned int)sub_18001F8F0(pszPath) )
      {
        ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 16), 4218LL);
LABEL_15:
        v3 = 13058;
        goto LABEL_8;
      }
      dirs[1] = 0LL;
      dirs[0] = String;
      if ( PathResolve(pszPath, dirs, 0xBu) )
        goto LABEL_22;
      if ( (int)sub_1804AF45C(a1, pszPath, v6, v12, 0x104u) < 0
        || !(unsigned int)SHExpandEnvironmentStringsW(pszPath, String2, 260LL) )
      {
LABEL_29:
        ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 16), 4210LL);
        goto LABEL_15;
      }
      if ( !PathIsRootW(String2) || !(unsigned int)sub_18044B024(String2) )
      {
        if ( PathResolve(String2, dirs, 0xBu) )
        {
LABEL_22:
          v7 = *(_DWORD *)(a1 + 48);
          if ( *(_DWORD *)(a1 + 44) )
            *(_DWORD *)(a1 + 48) = 0;
          sub_18023E3E4(pszPath, v12);
          GetDlgItemTextW(*(HWND *)(a1 + 16), 13058, String2, 260);
          if ( lstrcmpiW(pszPath, String2) )
            SetDlgItemTextW(*(HWND *)(a1 + 16), 13058, pszPath);
          if ( *(_DWORD *)(a1 + 44) )
            *(_DWORD *)(a1 + 48) = v7;
          return 1LL;
        }
        goto LABEL_29;
      }
    }
  }
  return 1LL;
}
