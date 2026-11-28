/*
 * XREFs of sub_1800E8774 @ 0x1800E8774
 * Callers:
 *     sub_1800E83D8 @ 0x1800E83D8 (sub_1800E83D8.c)
 * Callees:
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800E88B0 @ 0x1800E88B0 (sub_1800E88B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800E8774(int a1, __int64 a2, __int64 a3, const WCHAR *lpValueName, HKEY *a5)
{
  int v7; // ebx
  HKEY v8; // rcx
  int v10; // edx
  HKEY v11; // rax
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  char v13; // [rsp+40h] [rbp-20h]
  HKEY hKey; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]

  *a5 = 0LL;
  hKey = 0LL;
  v12 = 0LL;
  v13 = 1;
  v7 = sub_1800E88B0(HKEY_LOCAL_MACHINE, lpValueName, (__int64)&v12);
  if ( v13 )
    sub_180088C28(&hKey, (HKEY)v12);
  if ( v7 < 0 )
  {
    v10 = 181;
  }
  else
  {
    v8 = hKey;
    if ( hKey )
      goto LABEL_17;
    if ( (unsigned int)(a1 + 1) > 1 )
    {
LABEL_10:
      v7 = 0;
      goto LABEL_11;
    }
    sub_180088C28(&hKey, 0LL);
    v12 = 0LL;
    v13 = 1;
    v7 = sub_1800E88B0(HKEY_CURRENT_USER, lpValueName, (__int64)&v12);
    if ( v13 )
      sub_180088C28(&hKey, (HKEY)v12);
    if ( v7 >= 0 )
    {
      v8 = hKey;
      if ( !hKey )
        goto LABEL_10;
LABEL_17:
      v11 = v8;
      v8 = 0LL;
      hKey = 0LL;
      *a5 = v11;
      goto LABEL_10;
    }
    v10 = 195;
  }
  sub_1800D1940((int)retaddr, v10, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v7);
  v8 = hKey;
LABEL_11:
  if ( v8 )
    RegCloseKey(v8);
  return (unsigned int)v7;
}
