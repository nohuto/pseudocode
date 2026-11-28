/*
 * XREFs of sub_1800EA908 @ 0x1800EA908
 * Callers:
 *     sub_1800EA610 @ 0x1800EA610 (sub_1800EA610.c)
 * Callees:
 *     sub_180069AB4 @ 0x180069AB4 (sub_180069AB4.c)
 *     sub_1800EA988 @ 0x1800EA988 (sub_1800EA988.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800EA908(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v4; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v5[3]; // [rsp+28h] [rbp-50h] BYREF
  __int64 (__fastcall **v6)(_QWORD, __int64); // [rsp+40h] [rbp-38h] BYREF
  __int64 v7; // [rsp+48h] [rbp-30h]
  int v8; // [rsp+54h] [rbp-24h]

  v5[0] = &off_1805D5378;
  v5[1] = a3;
  v5[2] = &v4;
  sub_1800EA988(&v6, 10397285LL, a2);
  sub_180069AB4((__int64)v5, &v6);
  result = v4;
  if ( v7 )
    *(_DWORD *)(v7 + 16) = v8;
  return result;
}
