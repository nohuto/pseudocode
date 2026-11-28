/*
 * XREFs of sub_1800678BC @ 0x1800678BC
 * Callers:
 *     sub_180067844 @ 0x180067844 (sub_180067844.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_1800678BC(__int64 a1)
{
  BOOL v2; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v2 = 1;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0xF003Fu, &hKey) )
  {
    v2 = RegDeleteValueW(hKey, (LPCWSTR)(a1 + 1148)) != 0;
    RegCloseKey(hKey);
  }
  return v2;
}
