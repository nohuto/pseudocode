/*
 * XREFs of sub_18000BDF0 @ 0x18000BDF0
 * Callers:
 *     sub_18000BFBC @ 0x18000BFBC (sub_18000BFBC.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000BDF0(__int64 a1, __int64 a2, const WCHAR *a3)
{
  __int64 result; // rax
  const WCHAR *v5; // rcx
  __int64 v6; // rax
  _BYTE v7[592]; // [rsp+30h] [rbp-268h] BYREF

  result = sub_180093F10(v7, 292LL, L"%s.%s", a1, a2);
  if ( (int)result >= 0 )
  {
    v5 = &pszStart;
    if ( a3 )
      v5 = a3;
    v6 = -1LL;
    do
      ++v6;
    while ( v5[v6] );
    return SKSetValueW(20513LL, 0LL, v7, 1LL, a3, 2 * (int)v6 + 2);
  }
  return result;
}
