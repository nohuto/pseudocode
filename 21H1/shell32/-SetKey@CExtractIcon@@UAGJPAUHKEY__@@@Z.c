/*
 * XREFs of ?SetKey@CExtractIcon@@UAGJPAUHKEY__@@@Z @ 0x69AC4730
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetFromRegistry@IconLocation@CExtractIcon@@QAEJPAG@Z @ 0x69AC46FA (-SetFromRegistry@IconLocation@CExtractIcon@@QAEJPAG@Z.c)
 */

HRESULT __stdcall CExtractIcon::SetKey(LPWSTR *this, HKEY hKey)
{
  HRESULT v2; // esi
  HKEY phkResult; // [esp+8h] [ebp-41Ch] BYREF
  DWORD pcbData; // [esp+Ch] [ebp-418h] BYREF
  WCHAR pszIconFile[260]; // [esp+10h] [ebp-414h] BYREF
  WCHAR pvData[260]; // [esp+218h] [ebp-20Ch] BYREF

  v2 = 1;
  if ( hKey && !RegOpenKeyExW(hKey, L"DefaultIcon", 0, 1u, &phkResult) )
  {
    pcbData = 520;
    if ( !SHRegGetValueW(phkResult, 0, 0, 2, 0, pvData, &pcbData) )
    {
      if ( pvData[0] )
      {
        v2 = CExtractIcon::IconLocation::SetFromRegistry(this + 2, pvData);
        if ( v2 >= 0 )
        {
          pcbData = 520;
          if ( !SHRegGetValueW(phkResult, 0, L"OpenIcon", 2, 0, pszIconFile, &pcbData) )
          {
            if ( pszIconFile[0] )
              v2 = CExtractIcon::IconLocation::SetFromRegistry(this + 4, pszIconFile);
          }
        }
      }
    }
    RegCloseKey(phkResult);
  }
  return v2;
}
