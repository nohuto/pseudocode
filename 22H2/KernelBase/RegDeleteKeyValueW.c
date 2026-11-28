/*
 * XREFs of RegDeleteKeyValueW @ 0x180065130
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18002B8E0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     RegDeleteValueW @ 0x180066930 (RegDeleteValueW.c)
 */

LSTATUS __stdcall RegDeleteKeyValueW(HKEY hKey, LPCWSTR lpSubKey, LPCWSTR lpValueName)
{
  LSTATUS v4; // ebx
  HKEY hKeya; // [rsp+58h] [rbp+20h] BYREF

  v4 = RegOpenKeyExInternalW(hKey, lpSubKey, 0, 2u, &hKeya, 0LL);
  if ( !v4 )
  {
    v4 = RegDeleteValueW(hKeya, lpValueName);
    RegCloseKey(hKeya);
  }
  return v4;
}
