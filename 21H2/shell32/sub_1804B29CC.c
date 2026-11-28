/*
 * XREFs of sub_1804B29CC @ 0x1804B29CC
 * Callers:
 *     sub_1804B698C @ 0x1804B698C (sub_1804B698C.c)
 *     sub_1804B8054 @ 0x1804B8054 (sub_1804B8054.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180230CAC @ 0x180230CAC (sub_180230CAC.c)
 */

__int64 __fastcall sub_1804B29CC(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-38h]
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF

  v6 = a2;
  result = sub_180230CAC(a1, (__int64)&v6, 8u, 0LL, v5, a3, 4);
  if ( (_DWORD)result == -2147319765 )
  {
    *a3 = -1;
    return 0LL;
  }
  return result;
}
