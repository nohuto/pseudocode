/*
 * XREFs of sub_1804CAD44 @ 0x1804CAD44
 * Callers:
 *     sub_1804C9CB0 @ 0x1804C9CB0 (sub_1804C9CB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804CAD44(__int64 a1, const WCHAR *a2)
{
  LSTATUS v3; // edi
  int v4; // eax
  HKEY phkResult; // [rsp+50h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-20h] BYREF
  DWORD dwDisposition; // [rsp+60h] [rbp-18h] BYREF

  hKey = 0LL;
  v3 = RegOpenKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)(a1 + 576), 0, 0x20006u, &hKey);
  if ( !v3 )
  {
    phkResult = 0LL;
    dwDisposition = 0;
    v3 = RegCreateKeyExW(hKey, L"DefaultIcon", 0, 0LL, 0, 0x20006u, 0LL, &phkResult, &dwDisposition);
    if ( !v3 )
    {
      v4 = lstrlenW(a2);
      v3 = RegSetValueExW(phkResult, 0LL, 0, 1u, (const BYTE *)a2, 2 * v4);
      RegCloseKey(phkResult);
    }
    RegCloseKey(hKey);
  }
  return v3 != 0 ? 0x80004005 : 0;
}
