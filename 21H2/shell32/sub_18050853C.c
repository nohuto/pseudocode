/*
 * XREFs of sub_18050853C @ 0x18050853C
 * Callers:
 *     sub_1805081A0 @ 0x1805081A0 (sub_1805081A0.c)
 * Callees:
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180295A9C @ 0x180295A9C (sub_180295A9C.c)
 *     sub_180509514 @ 0x180509514 (sub_180509514.c)
 *     sub_180509698 @ 0x180509698 (sub_180509698.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18050853C(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v5; // eax
  unsigned int v6; // eax
  int v7; // ecx
  int v8; // edx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  LPCWSTR lpSubKey; // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  sub_180509698(a1, &Data, 168LL, (char *)&qword_1807025E5 + 3, (char *)&qword_1807025E5 + 4, L"Health");
  if ( *a3 != *a2 )
  {
    *a2 = *a3;
    BYTE3(qword_1807025E5) = 1;
    if ( BYTE4(qword_1807025E5) )
    {
      lpSubKey = 0LL;
      sub_1800AF488((void **)&lpSubKey, 0LL);
      v5 = sub_180509514(L"OOBEHealth", L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health", &lpSubKey);
      if ( v5 < 0 )
      {
        sub_180121B74((int)retaddr, 1071, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v5);
LABEL_12:
        BYTE3(qword_1807025E5) = 0;
        if ( lpSubKey )
          CoTaskMemFree((LPVOID)lpSubKey);
        return;
      }
      hKey = 0LL;
      sub_180088C28(&hKey, 0LL);
      v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
      v7 = (int)retaddr;
      if ( v6 )
      {
        v8 = 1074;
      }
      else
      {
        v6 = RegSetValueExW(hKey, L"Health", 0, 3u, &Data, 0xACu);
        v7 = (int)retaddr;
        if ( !v6 )
          goto LABEL_10;
        v8 = 1077;
      }
      sub_180295A9C(v7, v8, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v6);
LABEL_10:
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_12;
    }
  }
}
