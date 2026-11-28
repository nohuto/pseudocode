/*
 * XREFs of sub_1800E88B0 @ 0x1800E88B0
 * Callers:
 *     sub_1800E8774 @ 0x1800E8774 (sub_1800E8774.c)
 * Callees:
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800E88B0(HKEY hKey, int a2, int a3, __int64 a4, LPCWSTR lpValueName, HKEY *a6)
{
  const WCHAR *v6; // rdx
  LSTATUS v7; // eax
  signed int v8; // ebx
  HKEY v9; // rcx
  LSTATUS Value; // eax
  HKEY v12; // rax
  HKEY phkResult; // [rsp+38h] [rbp-28h] BYREF
  char v14; // [rsp+40h] [rbp-20h]
  HKEY hKeya; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  *a6 = 0LL;
  if ( a2 == -1 )
    v6 = 0LL;
  else
    v6 = (&off_1805D5340[2 * a2])[a3];
  hKeya = 0LL;
  phkResult = 0LL;
  v14 = 1;
  v7 = RegOpenKeyExW(hKey, v6, 0, 0x20119u, &phkResult);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v14 )
    sub_180088C28(&hKeya, phkResult);
  if ( v8 >= 0 )
  {
    if ( lpValueName )
    {
      Value = RegQueryValueExW(hKeya, lpValueName, 0LL, 0LL, 0LL, 0LL);
      v8 = Value;
      if ( Value > 0 )
        v8 = (unsigned __int16)Value | 0x80070000;
    }
  }
  if ( v8 == -2147024894 )
  {
    v9 = hKeya;
LABEL_10:
    v8 = 0;
    goto LABEL_11;
  }
  if ( v8 >= 0 )
  {
    v12 = hKeya;
    v9 = 0LL;
    hKeya = 0LL;
    *a6 = v12;
    goto LABEL_10;
  }
  sub_1800D1940((int)retaddr, 157, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v8);
  v9 = hKeya;
LABEL_11:
  if ( v9 )
    RegCloseKey(v9);
  return (unsigned int)v8;
}
