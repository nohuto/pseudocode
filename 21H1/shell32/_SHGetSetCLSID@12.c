/*
 * XREFs of _SHGetSetCLSID@12 @ 0x69A1085C
 * Callers:
 *     _SHGetSetFolderCustomSettings@12 @ 0x69A109A0 (_SHGetSetFolderCustomSettings@12.c)
 * Callees:
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetSetFolderSetting@28 @ 0x69A10AA7 (_SHGetSetFolderSetting@28.c)
 */

HRESULT __fastcall SHGetSetCLSID(int a1, void *a2, int a3)
{
  int v4; // esi
  int v6; // eax
  int v8; // ecx
  WCHAR psz[40]; // [esp+Ch] [ebp-54h] BYREF

  v4 = 1;
  if ( (*(_BYTE *)(a1 + 4) & 8) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 32);
    if ( a3 != 1 )
    {
      if ( !v6 )
        return SHGetSetFolderSetting(a2, a1, (int)L"CLSID2", 0, 0, 0);
      SHStringFromGUIDW(v6, psz, 40);
      return SHGetSetFolderSetting(a2, v8, (int)L"CLSID2", 0, (int)psz, 40);
    }
    if ( v6 && SHGetSetFolderSetting(a2, a1, (int)L"CLSID2", 0, (int)psz, 40) >= 0 )
      return SHCLSIDFromString(psz, *(CLSID **)(a1 + 32));
  }
  return v4;
}
