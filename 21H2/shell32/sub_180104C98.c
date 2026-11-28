/*
 * XREFs of sub_180104C98 @ 0x180104C98
 * Callers:
 *     sub_180104584 @ 0x180104584 (sub_180104584.c)
 *     sub_18028DA6C @ 0x18028DA6C (sub_18028DA6C.c)
 * Callees:
 *     sub_180075AE0 @ 0x180075AE0 (sub_180075AE0.c)
 *     sub_1800CBA34 @ 0x1800CBA34 (sub_1800CBA34.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 (__fastcall *sub_180104C98())(__int64)
{
  _DWORD v1[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v2; // [rsp+30h] [rbp-28h]
  const wchar_t *v3; // [rsp+38h] [rbp-20h]
  __int64 v4; // [rsp+40h] [rbp-18h]

  if ( !(unsigned int)sub_1800CBA34(L"Start_TrackProgs") )
    return 0LL;
  v4 = 0LL;
  v3 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU";
  v1[0] = 40;
  v1[1] = 26;
  v1[2] = 2;
  v2 = -2147483647LL;
  return sub_180075AE0((__int64)v1);
}
