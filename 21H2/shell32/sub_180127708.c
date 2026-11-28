/*
 * XREFs of sub_180127708 @ 0x180127708
 * Callers:
 *     sub_180127F54 @ 0x180127F54 (sub_180127F54.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180126F74 @ 0x180126F74 (sub_180126F74.c)
 *     sub_180129210 @ 0x180129210 (sub_180129210.c)
 */

__int64 __fastcall sub_180127708(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  sub_180129210(a1, &v7, a2);
  v4 = v7;
  if ( v7 == qword_1807041E8 )
  {
    v7 = a2;
    sub_180126F74(v3, (__int64)&v6);
    v4 = v6;
  }
  return v4 + 80;
}
