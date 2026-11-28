/*
 * XREFs of sub_18002863C @ 0x18002863C
 * Callers:
 *     sub_1800283A0 @ 0x1800283A0 (sub_1800283A0.c)
 * Callees:
 *     sub_180028714 @ 0x180028714 (sub_180028714.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002863C(__int64 a1, HKEY a2, const WCHAR *a3, __int64 a4, __int64 a5)
{
  LSTATUS v8; // eax
  __int64 v9; // r8
  signed int v10; // ebx
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF

  hKey = 0LL;
  sub_180088C28(&hKey, 0LL);
  v8 = RegCreateKeyExW(a2, a3, 0, 0LL, 0, 0x10u, 0LL, &hKey, 0LL);
  v10 = v8;
  if ( v8 > 0 )
    v10 = (unsigned __int16)v8 | 0x80070000;
  if ( v10 >= 0 )
    v10 = sub_180028714(a1, &hKey, v9, a5);
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v10;
}
