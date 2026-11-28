/*
 * XREFs of sub_18059C60C @ 0x18059C60C
 * Callers:
 *     sub_18059CA10 @ 0x18059CA10 (sub_18059CA10.c)
 * Callees:
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18059C60C(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // eax
  LSTATUS v5; // eax
  HKEY hKey; // [rsp+50h] [rbp-38h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+58h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  memset(lpSubKey, 0, sizeof(lpSubKey));
  v2 = sub_180026FF8(
         (__int64)lpSubKey,
         (__int64)L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
         **(_QWORD **)a1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    hKey = 0LL;
    sub_180088C28(&hKey, 0LL);
    v4 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
    if ( v4 )
    {
      v3 = sub_180212C50((int)retaddr, 50, (int)"shell\\shell32\\banners\\storageproviderbanners.cpp", v4);
    }
    else
    {
      v5 = RegDeleteKeyW(hKey, **(LPCWSTR **)(a1 + 8));
      v3 = v5;
      if ( v5 > 0 )
        v3 = (unsigned __int16)v5 | 0x80070000;
      if ( (int)(v3 + 0x80000000) < 0 || v3 == -2147024894 )
        v3 = 0;
      else
        sub_1800D1940((int)retaddr, 52, (int)"shell\\shell32\\banners\\storageproviderbanners.cpp", v3);
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  else
  {
    sub_1800D1940((int)retaddr, 48, (int)"shell\\shell32\\banners\\storageproviderbanners.cpp", v2);
  }
  sub_180055200((__int64)lpSubKey);
  return v3;
}
