/*
 * XREFs of sub_18012BD34 @ 0x18012BD34
 * Callers:
 *     sub_18012BBFC @ 0x18012BBFC (sub_18012BBFC.c)
 * Callees:
 *     sub_180088C00 @ 0x180088C00 (sub_180088C00.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012BE50 @ 0x18012BE50 (sub_18012BE50.c)
 */

LSTATUS __fastcall sub_18012BD34(__int64 a1, HKEY a2)
{
  DWORD v4; // ebx
  DWORD i; // edx
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name[256]; // [rsp+50h] [rbp-B0h] BYREF

  hKey = 0LL;
  sub_180088C28(&hKey, 0LL);
  if ( !RegOpenKeyExW(
          a2,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IdListAliasTranslations",
          0,
          0x20019u,
          &hKey) )
  {
    v4 = 0;
    for ( i = 0; ; i = v4 )
    {
      cchName = 255;
      if ( RegEnumKeyExW(hKey, i, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      sub_18012BE50(a1, hKey, Name);
      ++v4;
    }
  }
  return sub_180088C00(&hKey);
}
