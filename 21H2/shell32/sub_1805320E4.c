/*
 * XREFs of sub_1805320E4 @ 0x1805320E4
 * Callers:
 *     sub_1800A3D68 @ 0x1800A3D68 (sub_1800A3D68.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024DB9C @ 0x18024DB9C (sub_18024DB9C.c)
 */

bool __fastcall sub_1805320E4(__int64 a1)
{
  bool v1; // bl
  HKEY hKey; // [rsp+30h] [rbp-98h] BYREF
  WCHAR SubKey[56]; // [rsp+40h] [rbp-88h] BYREF

  v1 = 0;
  if ( (int)sub_180093F10((char *)SubKey, 49LL, (const char *)L"CLSID\\%s", a1) >= 0
    && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
  {
    v1 = sub_18024DB9C(hKey, L"ContextMenuOptIn", 0LL);
    RegCloseKey(hKey);
  }
  return v1;
}
