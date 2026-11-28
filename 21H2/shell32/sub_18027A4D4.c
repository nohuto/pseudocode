/*
 * XREFs of sub_18027A4D4 @ 0x18027A4D4
 * Callers:
 *     sub_18027A1A4 @ 0x18027A1A4 (sub_18027A1A4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_18027A4D4()
{
  unsigned int v0; // ebx
  HKEY hKey; // [rsp+30h] [rbp-78h] BYREF
  WCHAR SubKey[40]; // [rsp+40h] [rbp-68h] BYREF

  v0 = 0;
  api_ms_win_shlwapi_ie_l1_1_0_24(&unk_18061C350, SubKey, 39LL);
  if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, L"TypeLib", 0, 0x10000u, &hKey) )
  {
    v0 = RegDeleteKeyExW(hKey, SubKey, 0, 0);
    RegCloseKey(hKey);
  }
  return v0;
}
