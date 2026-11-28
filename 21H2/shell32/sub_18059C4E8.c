/*
 * XREFs of sub_18059C4E8 @ 0x18059C4E8
 * Callers:
 *     sub_18059C960 @ 0x18059C960 (sub_18059C960.c)
 * Callees:
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18059C4E8(LPCWSTR **a1)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  LSTATUS v4; // eax
  HKEY hKey; // [rsp+50h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  hKey = 0LL;
  sub_180088C28(&hKey, 0LL);
  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  if ( v2 )
  {
    v3 = sub_180212C50((int)retaddr, 62, (int)"shell\\shell32\\banners\\storageproviderbanners.cpp", v2);
  }
  else
  {
    v4 = RegDeleteTreeW(hKey, **a1);
    v3 = v4;
    if ( v4 > 0 )
      v3 = (unsigned __int16)v4 | 0x80070000;
    if ( (int)(v3 + 0x80000000) < 0 || v3 == -2147024894 )
      v3 = 0;
    else
      sub_1800D1940((int)retaddr, 64, (int)"shell\\shell32\\banners\\storageproviderbanners.cpp", v3);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
