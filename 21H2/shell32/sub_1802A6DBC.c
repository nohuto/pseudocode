/*
 * XREFs of sub_1802A6DBC @ 0x1802A6DBC
 * Callers:
 *     sub_1800299F0 @ 0x1800299F0 (sub_1800299F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A7C90 @ 0x1802A7C90 (sub_1802A7C90.c)
 */

bool sub_1802A6DBC()
{
  bool v0; // bl
  HKEY hKey; // [rsp+30h] [rbp-448h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-438h] BYREF
  _BYTE v4[528]; // [rsp+250h] [rbp-228h] BYREF

  o_wcscpy_s(SubKey, 260LL, L"Software\\Microsoft\\EdgeUpdate\\Clients\\");
  o_wcscat_s(SubKey, 260LL, L"{56EB18F8-B008-4CBD-B6D2-8C97FE7E9062}");
  v0 = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20219u, &hKey) )
  {
    v0 = (unsigned __int8)sub_1802A7C90(hKey, v4) != 0;
    RegCloseKey(hKey);
  }
  return v0;
}
