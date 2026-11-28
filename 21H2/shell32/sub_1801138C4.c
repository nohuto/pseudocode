/*
 * XREFs of sub_1801138C4 @ 0x1801138C4
 * Callers:
 *     sub_180165660 @ 0x180165660 (sub_180165660.c)
 * Callees:
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180295A9C @ 0x180295A9C (sub_180295A9C.c)
 *     sub_180509514 @ 0x180509514 (sub_180509514.c)
 */

// Hidden C++ exception states: #wind=1
void sub_1801138C4()
{
  int v0; // eax
  unsigned int v1; // eax
  void *v2; // rcx
  __int64 v3; // rdx
  int v4; // eax
  unsigned int v5; // eax
  void *v6; // rcx
  __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // eax
  void *v10; // rcx
  __int64 v11; // rdx
  HKEY hKey; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]

  if ( !BYTE4(qword_1807025E5) || !BYTE3(qword_1807025E5) )
    goto LABEL_14;
  lpSubKey = 0LL;
  sub_1800AF488((void **)&lpSubKey, 0LL);
  v0 = sub_180509514(L"OOBEHealth", L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health", &lpSubKey);
  if ( v0 >= 0 )
  {
    hKey = 0LL;
    sub_180088C28(&hKey, 0LL);
    v1 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
    v2 = retaddr;
    if ( v1 )
    {
      v3 = 1074LL;
    }
    else
    {
      v1 = RegSetValueExW(hKey, L"Health", 0, 3u, &Data, 0xACu);
      v2 = retaddr;
      if ( !v1 )
        goto LABEL_10;
      v3 = 1077LL;
    }
    sub_180295A9C(v2, v3, "onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v1);
LABEL_10:
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_12;
  }
  sub_180121B74(retaddr, 1071LL, "onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", (unsigned int)v0);
LABEL_12:
  BYTE3(qword_1807025E5) = 0;
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
LABEL_14:
  if ( !BYTE6(qword_1807025E5) || !BYTE5(qword_1807025E5) )
    goto LABEL_27;
  hKey = 0LL;
  sub_1800AF488((void **)&hKey, 0LL);
  v4 = sub_180509514(L"OOBEHealth", L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health", &hKey);
  if ( v4 >= 0 )
  {
    lpSubKey = 0LL;
    sub_180088C28((HKEY *)&lpSubKey, 0LL);
    v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)hKey, 0, 0xF003Fu, (PHKEY)&lpSubKey);
    v6 = retaddr;
    if ( v5 )
    {
      v7 = 1074LL;
    }
    else
    {
      v5 = RegSetValueExW((HKEY)lpSubKey, L"Census", 0, 3u, &byte_1807025CC, 0x10u);
      v6 = retaddr;
      if ( !v5 )
        goto LABEL_23;
      v7 = 1077LL;
    }
    sub_180295A9C(v6, v7, "onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v5);
LABEL_23:
    if ( lpSubKey )
      RegCloseKey((HKEY)lpSubKey);
    goto LABEL_25;
  }
  sub_180121B74(retaddr, 1071LL, "onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", (unsigned int)v4);
LABEL_25:
  BYTE5(qword_1807025E5) = 0;
  if ( hKey )
    CoTaskMemFree(hKey);
LABEL_27:
  if ( byte_1807025ED && HIBYTE(qword_1807025E5) )
  {
    hKey = 0LL;
    sub_1800AF488((void **)&hKey, 0LL);
    v8 = sub_180509514(L"OOBEHealth", L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health", &hKey);
    if ( v8 < 0 )
    {
      sub_180121B74(retaddr, 1071LL, "onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", (unsigned int)v8);
LABEL_38:
      HIBYTE(qword_1807025E5) = 0;
      if ( hKey )
        CoTaskMemFree(hKey);
      return;
    }
    lpSubKey = 0LL;
    sub_180088C28((HKEY *)&lpSubKey, 0LL);
    v9 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)hKey, 0, 0xF003Fu, (PHKEY)&lpSubKey);
    v10 = retaddr;
    if ( v9 )
    {
      v11 = 1074LL;
    }
    else
    {
      v9 = RegSetValueExW((HKEY)lpSubKey, L"HealthEvaluation", 0, 3u, (const BYTE *)&dword_1807025D9 + 3, 0xCu);
      v10 = retaddr;
      if ( !v9 )
        goto LABEL_36;
      v11 = 1077LL;
    }
    sub_180295A9C(v10, v11, "onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v9);
LABEL_36:
    if ( lpSubKey )
      RegCloseKey((HKEY)lpSubKey);
    goto LABEL_38;
  }
}
