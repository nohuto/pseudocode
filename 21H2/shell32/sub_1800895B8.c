/*
 * XREFs of sub_1800895B8 @ 0x1800895B8
 * Callers:
 *     sub_18007FDBC @ 0x18007FDBC (sub_18007FDBC.c)
 *     sub_180089544 @ 0x180089544 (sub_180089544.c)
 * Callees:
 *     sub_1800896C8 @ 0x1800896C8 (sub_1800896C8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800895B8(bool **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // eax
  __int64 v6; // rdx
  LPCWSTR lpSubKey; // [rsp+60h] [rbp-28h] BYREF
  DWORD cSubKeys; // [rsp+68h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v2 = sub_1800896C8(&lpSubKey);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800D1940(retaddr, 58LL, "onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h", (unsigned int)v2);
    return v3;
  }
  hKey = 0LL;
  v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20119u, &hKey);
  if ( v4 )
  {
    v6 = 61LL;
  }
  else
  {
    cSubKeys = 0;
    v4 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( !v4 )
    {
      **a1 = cSubKeys != 0;
      v3 = 0;
      goto LABEL_5;
    }
    v6 = 65LL;
  }
  v3 = sub_180212C50(retaddr, v6, "onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h", v4);
LABEL_5:
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
