/*
 * XREFs of _RegExists@12 @ 0x6991475F
 * Callers:
 *     ?IsAuditMode@@YG_NXZ @ 0x699146EB (-IsAuditMode@@YG_NXZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall RegExists(HKEY hKey, LPCWSTR lpSubKey, LPCWSTR lpValueName)
{
  BOOL v4; // esi
  LSTATUS Value; // eax
  HKEY phkResult; // [esp+8h] [ebp-4h] BYREF

  phkResult = 0;
  if ( hKey )
  {
    if ( lpSubKey )
    {
      if ( RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, &phkResult) || (hKey = phkResult) == 0 )
      {
        v4 = 0;
LABEL_5:
        SetLastError(0);
        return v4;
      }
    }
    else
    {
      phkResult = hKey;
    }
    if ( lpValueName )
    {
      Value = RegQueryValueExW(hKey, lpValueName, 0, 0, 0, 0);
      hKey = phkResult;
      v4 = Value == 0;
    }
    else
    {
      v4 = 1;
    }
    if ( lpSubKey )
      RegCloseKey(hKey);
    goto LABEL_5;
  }
  SetLastError(0x57u);
  return 0;
}
