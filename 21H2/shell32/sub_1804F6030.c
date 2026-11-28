/*
 * XREFs of sub_1804F6030 @ 0x1804F6030
 * Callers:
 *     sub_180144F70 @ 0x180144F70 (sub_180144F70.c)
 *     sub_1804F85D0 @ 0x1804F85D0 (sub_1804F85D0.c)
 *     sub_1804F8F70 @ 0x1804F8F70 (sub_1804F8F70.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180501FD0 @ 0x180501FD0 (sub_180501FD0.c)
 */

__int64 __fastcall sub_1804F6030(__int64 a1, __int64 a2, char **a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-128h]
  WCHAR v9[128]; // [rsp+30h] [rbp-118h] BYREF

  result = 2147500035LL;
  if ( a3 )
  {
    result = sub_180501FD0(a1 + 16, a2, v9);
    if ( (int)result >= 0 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( v9[v7] );
      return sub_180086AE0(v6, v5, v9, v7, v8, a3);
    }
  }
  return result;
}
