/*
 * XREFs of SHELL32_12 @ 0x1802DCD90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802DCCB4 @ 0x1802DCCB4 (sub_1802DCCB4.c)
 */

__int64 __fastcall SHELL32_12(__int64 a1, const CHAR *a2, LONG a3)
{
  __int64 v5; // rsi
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  v5 = a1;
  if ( a2 )
    SHAnsiToUnicode(a2, pwszDst, 260);
  LOBYTE(a1) = 1;
  return sub_1802DCCB4(a1, v5, a3, (unsigned __int64)pwszDst & -(__int64)(a2 != 0LL));
}
