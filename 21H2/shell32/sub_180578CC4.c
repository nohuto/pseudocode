/*
 * XREFs of sub_180578CC4 @ 0x180578CC4
 * Callers:
 *     sub_180425DD0 @ 0x180425DD0 (sub_180425DD0.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180578CC4(__int64 a1, __int64 a2, char **a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  WCHAR v9[136]; // [rsp+30h] [rbp-128h] BYREF

  *a3 = 0LL;
  result = sub_180093F10((char *)v9, 130LL, (const char *)L"%s!%s", a1);
  if ( (int)result >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v9[v7] );
    return sub_180086AE0(v6, v5, v9, v7, a2, a3);
  }
  return result;
}
