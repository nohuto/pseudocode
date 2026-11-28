/*
 * XREFs of _SHGetSetIconFileIndex@12 @ 0x69A10C78
 * Callers:
 *     _SHGetSetFolderCustomSettings@12 @ 0x69A109A0 (_SHGetSetFolderCustomSettings@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetSetFolderSetting@28 @ 0x69A10AA7 (_SHGetSetFolderSetting@28.c)
 *     _SHGetSetFolderSettingPath@28 @ 0x69A10B99 (_SHGetSetFolderSettingPath@28.c)
 *     _StringCchPrintfW @ 0x69A10DE0 (_StringCchPrintfW.c)
 */

HRESULT __fastcall SHGetSetIconFileIndex(int a1, void *a2, int a3)
{
  int v4; // ebx
  int v5; // ecx
  int v6; // eax
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  size_t v12; // [esp-14h] [ebp-24Ch]
  wchar_t pszDest[260]; // [esp+Ch] [ebp-22Ch] BYREF
  int v15[8]; // [esp+214h] [ebp-24h] BYREF

  v4 = 1;
  if ( (*(_BYTE *)(a1 + 4) & 0x10) != 0 )
  {
    if ( a3 == 1 )
    {
      v4 = SHGetSetFolderSettingPath(a2, 1, a1, (int)L"IconResource", 0, *(WCHAR **)(a1 + 40), *(_DWORD *)(a1 + 44));
      if ( !v4 )
      {
        v6 = PathParseIconLocationW(*(LPWSTR *)(a1 + 40));
LABEL_8:
        *(_DWORD *)(a1 + 48) = v6;
        return v4;
      }
      v4 = SHGetSetFolderSettingPath(a2, 1, v5, (int)L"IconFile", 0, *(WCHAR **)(a1 + 40), *(_DWORD *)(a1 + 44));
      if ( !v4 )
      {
        v4 = SHGetSetFolderSetting(a2, 1, v7, (int)&stru_6987806C, 0, (int)v15, 16);
        if ( v4 )
        {
          *(_DWORD *)(a1 + 48) = 0;
          return v4;
        }
        v6 = __o__wtoi(v15);
        goto LABEL_8;
      }
    }
    else if ( *(_DWORD *)(a1 + 40) )
    {
      HIDWORD(v12) = L"%s,%d";
      LODWORD(v12) = 260;
      v4 = StringCchPrintfW(pszDest, v12, *(STRSAFE_LPCWSTR *)(a1 + 40), *(_DWORD *)(a1 + 48));
      if ( !v4 )
        return SHGetSetFolderSetting(a2, a3, v8, (int)L"IconResource", 0, (int)pszDest, 260);
    }
    else
    {
      v4 = SHGetSetFolderSetting(a2, a3, a1, (int)L"IconResource", 0, 0, 0);
      SHGetSetFolderSetting(a2, a3, v9, (int)L"IconFile", 0, 0, 0);
      SHGetSetFolderSetting(a2, a3, v10, (int)&stru_6987806C, 0, 0, 0);
    }
  }
  return v4;
}
