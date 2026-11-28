/*
 * XREFs of sub_180075A28 @ 0x180075A28
 * Callers:
 *     sub_180029DE4 @ 0x180029DE4 (sub_180029DE4.c)
 *     sub_180086C9C @ 0x180086C9C (sub_180086C9C.c)
 * Callees:
 *     sub_180075AE0 @ 0x180075AE0 (sub_180075AE0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_180075A28(__int64 *a1, __int64 a2)
{
  __int64 v3; // rax
  int v5; // [rsp+30h] [rbp-258h] BYREF
  __int64 v6; // [rsp+34h] [rbp-254h]
  __int64 v7; // [rsp+40h] [rbp-248h]
  _BYTE *v8; // [rsp+48h] [rbp-240h]
  __int64 v9; // [rsp+50h] [rbp-238h]
  _BYTE v10[528]; // [rsp+60h] [rbp-228h] BYREF

  sub_180093F10(
    v10,
    260LL,
    L"%s\\%s\\%s",
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
    a2,
    L"OpenWithList");
  v5 = 40;
  v8 = v10;
  v6 = 10LL;
  v7 = -2147483647LL;
  v9 = 0LL;
  v3 = sub_180075AE0(&v5);
  *a1 = v3;
  return v3 != 0;
}
