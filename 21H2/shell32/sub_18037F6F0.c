/*
 * XREFs of sub_18037F6F0 @ 0x18037F6F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18037F790 @ 0x18037F790 (sub_18037F790.c)
 */

__int64 __fastcall sub_18037F6F0(int a1, int a2, CHAR *a3, int a4, __int64 a5, __int64 a6)
{
  int v8; // ebx
  WCHAR pwszSrc[264]; // [rsp+30h] [rbp-238h] BYREF

  v8 = sub_18037F790(a1 + 8, a2, (unsigned int)pwszSrc, 260, a5, a6);
  if ( v8 >= 0 )
    SHUnicodeToAnsi(pwszSrc, a3, a4);
  return (unsigned int)v8;
}
