/*
 * XREFs of ?_SetIconLocation@CFTAssocInfo@@IAEJPBG@Z @ 0x69C604A7
 * Callers:
 *     ?SetString@CFTAssocInfo@@UAGJKPBG@Z @ 0x69C5F760 (-SetString@CFTAssocInfo@@UAGJKPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CFTAssocInfo::_SetIconLocation(const WCHAR *this, const unsigned __int16 *lpString)
{
  LSTATUS v2; // esi
  int v3; // eax
  HKEY phkResult; // [esp+Ch] [ebp-10h] BYREF
  HKEY hKey; // [esp+10h] [ebp-Ch] BYREF
  DWORD dwDisposition; // [esp+14h] [ebp-8h] BYREF

  phkResult = 0;
  v2 = RegOpenKeyExW(HKEY_CLASSES_ROOT, this + 276, 0, 0x20006u, &phkResult);
  if ( !v2 )
  {
    hKey = 0;
    dwDisposition = 0;
    v2 = RegCreateKeyExW(phkResult, L"DefaultIcon", 0, 0, 0, 0x20006u, 0, &hKey, &dwDisposition);
    if ( !v2 )
    {
      v3 = lstrlenW(lpString);
      v2 = RegSetValueExW(hKey, 0, 0, 1u, (const BYTE *)lpString, 2 * v3);
      RegCloseKey(hKey);
    }
    RegCloseKey(phkResult);
  }
  return v2 != 0 ? 0x80004005 : 0;
}
