/*
 * XREFs of sub_180085CFC @ 0x180085CFC
 * Callers:
 *     sub_1800A0ED8 @ 0x1800A0ED8 (sub_1800A0ED8.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180549818 @ 0x180549818 (sub_180549818.c)
 */

int __fastcall sub_180085CFC(__int64 a1)
{
  int result; // eax
  bool v3; // sf
  HKEY hKey; // [rsp+30h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-228h] BYREF

  result = sub_180093F10(
             SubKey,
             260LL,
             L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
             *(_QWORD *)(a1 + 48));
  if ( result >= 0 )
  {
    result = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, &hKey);
    v3 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v3 = result < 0;
    }
    if ( !v3 )
    {
      RegCloseKey(hKey);
      return sub_180549818(*(_QWORD *)(a1 + 48));
    }
  }
  return result;
}
