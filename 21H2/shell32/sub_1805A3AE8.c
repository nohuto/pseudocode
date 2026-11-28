/*
 * XREFs of sub_1805A3AE8 @ 0x1805A3AE8
 * Callers:
 *     sub_1805A384C @ 0x1805A384C (sub_1805A384C.c)
 *     sub_1805A3900 @ 0x1805A3900 (sub_1805A3900.c)
 *     sub_1805A42DC @ 0x1805A42DC (sub_1805A42DC.c)
 * Callees:
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 *     sub_1805A4178 @ 0x1805A4178 (sub_1805A4178.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1805A3AE8(__int64 a1, unsigned int *a2, char a3)
{
  unsigned int *v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // eax
  int v8; // edx
  const BYTE *v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  const BYTE *v14; // rcx
  unsigned int v15; // eax
  int v16; // edx
  HKEY hKey; // [rsp+58h] [rbp+7h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp+Fh] BYREF
  BYTE Data[4]; // [rsp+68h] [rbp+17h] BYREF
  BYTE v21[4]; // [rsp+6Ch] [rbp+1Bh] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+70h] [rbp+1Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+5Fh]

  v4 = a2;
  memset(lpSubKey, 0, sizeof(lpSubKey));
  LOBYTE(a2) = 1;
  sub_1805A4178(&unk_180704698, a2, 0LL);
  v5 = sub_180026FF8(
         (__int64)lpSubKey,
         (__int64)L"%s\\%d_%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
         *v4,
         *((_QWORD *)v4 + 1));
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800D1940((int)retaddr, 1367, (int)"shell\\shell32\\banners\\datamodel.cpp", v5);
    goto LABEL_32;
  }
  hKey = 0LL;
  sub_180088C28(&hKey, 0LL);
  v7 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  if ( v7 )
  {
    v8 = 1376;
LABEL_20:
    v6 = sub_180212C50((int)retaddr, v8, (int)"shell\\shell32\\banners\\datamodel.cpp", v7);
    goto LABEL_30;
  }
  v7 = RegSetValueExW(hKey, L"Uptime", 0, 4u, (const BYTE *)v4 + 40, 4u);
  if ( v7 )
  {
    v8 = 1378;
    goto LABEL_20;
  }
  if ( !a3 )
  {
    v9 = (const BYTE *)*((_QWORD *)v4 + 6);
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)&v9[2 * v11] );
    v7 = RegSetValueExW(hKey, L"BannerId", 0, 1u, v9, 2 * v11 + 2);
    if ( v7 )
    {
      v8 = 1383;
      goto LABEL_20;
    }
    v7 = RegSetValueExW(hKey, L"LastShownTime", 0, 3u, (const BYTE *)v4 + 32, 8u);
    if ( v7 )
    {
      v8 = 1385;
      goto LABEL_20;
    }
    LOBYTE(v13) = 3;
    LOBYTE(v12) = 1;
    sub_1805A4178(&unk_180704698, v12, v13);
    *(_DWORD *)Data = *v4;
    v7 = RegSetValueExW(hKey, L"scenarioType", 0, 4u, Data, 4u);
    if ( v7 )
    {
      v8 = 1391;
      goto LABEL_20;
    }
    v14 = (const BYTE *)*((_QWORD *)v4 + 1);
    do
      ++v10;
    while ( *(_WORD *)&v14[2 * v10] );
    v7 = RegSetValueExW(hKey, L"folderScope", 0, 1u, v14, 2 * v10 + 2);
    if ( v7 )
    {
      v8 = 1394;
      goto LABEL_20;
    }
    phkResult = 0LL;
    sub_180088C28(&phkResult, 0LL);
    v15 = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
            0,
            0LL,
            0,
            0x20006u,
            0LL,
            &phkResult,
            0LL);
    if ( v15 )
    {
      v16 = 1398;
      goto LABEL_25;
    }
    *(_DWORD *)v21 = *v4;
    v15 = RegSetValueExW(phkResult, L"LastShownScenario", 0, 4u, v21, 4u);
    if ( v15 )
    {
      v16 = 1401;
LABEL_25:
      v6 = sub_180212C50((int)retaddr, v16, (int)"shell\\shell32\\banners\\datamodel.cpp", v15);
      if ( phkResult )
        RegCloseKey(phkResult);
      goto LABEL_30;
    }
    if ( phkResult )
      RegCloseKey(phkResult);
  }
  v6 = 0;
LABEL_30:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_32:
  sub_180055200((__int64)lpSubKey);
  return v6;
}
