/*
 * XREFs of _SHGetSetFlags@12 @ 0x69A108F8
 * Callers:
 *     _SHGetSetFolderCustomSettings@12 @ 0x69A109A0 (_SHGetSetFolderCustomSettings@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetSetFolderSetting@28 @ 0x69A10AA7 (_SHGetSetFolderSetting@28.c)
 *     _StringCchPrintfW @ 0x69A10DE0 (_StringCchPrintfW.c)
 */

int __fastcall SHGetSetFlags(int a1, void *a2, int a3)
{
  int v4; // esi
  bool v5; // zf
  int v6; // ecx
  size_t v8; // [esp-Ch] [ebp-48h]
  WCHAR pszSrc[20]; // [esp+10h] [ebp-2Ch] BYREF

  v4 = 1;
  v5 = (*(_BYTE *)(a1 + 4) & 0x40) == 0;
  memset(pszSrc, 0, sizeof(pszSrc));
  if ( !v5 )
  {
    if ( a3 == 1 )
    {
      v4 = SHGetSetFolderSetting(a2, 0, (int)L"Flags", 0, (int)pszSrc, 20);
      *(_DWORD *)(a1 + 36) = StrToIntW(pszSrc);
    }
    else
    {
      HIDWORD(v8) = L"%d";
      LODWORD(v8) = 20;
      StringCchPrintfW(pszSrc, v8, *(STRSAFE_LPCWSTR *)(a1 + 36));
      return SHGetSetFolderSetting(a2, v6, (int)L"Flags", 0, (int)pszSrc, 20);
    }
  }
  return v4;
}
