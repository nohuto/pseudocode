/*
 * XREFs of sub_180285278 @ 0x180285278
 * Callers:
 *     sub_1802847C0 @ 0x1802847C0 (sub_1802847C0.c)
 *     sub_180287C20 @ 0x180287C20 (sub_180287C20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180285278(__int64 a1, _DWORD *a2)
{
  LSTATUS v3; // eax
  int v4; // ecx
  int v5; // edx
  __int64 result; // rax
  DWORD v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+34h] [rbp-14h] BYREF

  v7 = 4;
  v3 = SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"AlwaysShowMenus",
         0LL,
         &v8,
         &v7);
  v4 = v8;
  v5 = 0;
  if ( v3 )
    v4 = 0;
  LOBYTE(v5) = v4 != 0;
  result = 0LL;
  *a2 = v5;
  return result;
}
