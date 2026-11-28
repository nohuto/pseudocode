/*
 * XREFs of sub_18010C078 @ 0x18010C078
 * Callers:
 *     sub_180086354 @ 0x180086354 (sub_180086354.c)
 *     sub_180086C9C @ 0x180086C9C (sub_180086C9C.c)
 * Callees:
 *     sub_18000E55C @ 0x18000E55C (sub_18000E55C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool __fastcall sub_18010C078(LPCWSTR lpSubKey, HKEY *a2)
{
  char v4; // di
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( !*lpSubKey || RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 0x20019u, &hKey) )
    return sub_18000E55C((__int64)lpSubKey);
  v4 = 1;
  if ( a2 )
    *a2 = hKey;
  else
    RegCloseKey(hKey);
  return v4;
}
