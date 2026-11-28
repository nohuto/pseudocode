/*
 * XREFs of sub_180532198 @ 0x180532198
 * Callers:
 *     sub_1800A3D68 @ 0x1800A3D68 (sub_1800A3D68.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_180532198(__int64 a1)
{
  char v1; // bl
  HKEY hKey; // [rsp+30h] [rbp-98h] BYREF
  WCHAR SubKey[56]; // [rsp+40h] [rbp-88h] BYREF

  v1 = 0;
  if ( (int)sub_180093F10((char *)SubKey, 49LL, (const char *)L"CLSID\\%s", a1) >= 0
    && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x101u, &hKey) )
  {
    v1 = 1;
    RegCloseKey(hKey);
  }
  return v1;
}
