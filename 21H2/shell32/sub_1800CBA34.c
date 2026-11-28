/*
 * XREFs of sub_1800CBA34 @ 0x1800CBA34
 * Callers:
 *     sub_1800CB948 @ 0x1800CB948 (sub_1800CB948.c)
 *     sub_180104C98 @ 0x180104C98 (sub_180104C98.c)
 *     sub_18050FBB0 @ 0x18050FBB0 (sub_18050FBB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800CBA34(PCWSTR pwszValue)
{
  unsigned int v1; // ebx
  int v3; // [rsp+30h] [rbp-18h] BYREF
  DWORD v4; // [rsp+34h] [rbp-14h] BYREF

  v3 = 0;
  v4 = 4;
  v1 = 1;
  if ( !SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          pwszValue,
          24,
          0LL,
          &v3,
          &v4) )
    return v3 != 0;
  return v1;
}
