/*
 * XREFs of sub_18059C7B4 @ 0x18059C7B4
 * Callers:
 *     sub_18059CF10 @ 0x18059CF10 (sub_18059CF10.c)
 * Callees:
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18059C7B4(_QWORD **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // eax
  int v5; // edx
  const BYTE *v6; // rcx
  __int64 v7; // rax
  HKEY hKey; // [rsp+50h] [rbp-38h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+58h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  memset(lpSubKey, 0, sizeof(lpSubKey));
  v2 = sub_180026FF8(
         (__int64)lpSubKey,
         (__int64)L"%s\\%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
         **a1,
         *a1[1]);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800D1940((int)retaddr, 33, (int)"shell\\shell32\\banners\\storageproviderbanners.cpp", v2);
    goto LABEL_13;
  }
  hKey = 0LL;
  sub_180088C28(&hKey, 0LL);
  v4 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  if ( v4 )
  {
    v5 = 35;
LABEL_9:
    v3 = sub_180212C50((int)retaddr, v5, (int)"shell\\shell32\\banners\\storageproviderbanners.cpp", v4);
    goto LABEL_11;
  }
  v6 = (const BYTE *)*a1[2];
  v7 = -1LL;
  do
    ++v7;
  while ( *(_WORD *)&v6[2 * v7] );
  v4 = RegSetValueExW(hKey, L"contentId", 0, 1u, v6, 2 * v7 + 2);
  if ( v4 )
  {
    v5 = 38;
    goto LABEL_9;
  }
  v3 = 0;
LABEL_11:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_13:
  sub_180055200((__int64)lpSubKey);
  return v3;
}
