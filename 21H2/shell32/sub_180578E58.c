/*
 * XREFs of sub_180578E58 @ 0x180578E58
 * Callers:
 *     sub_180578D58 @ 0x180578D58 (sub_180578D58.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180578E58(__int64 a1, _WORD *a2, __int64 a3, _WORD *a4)
{
  int v6; // ecx
  wchar_t *v7; // rax
  __int64 v8; // rsi
  __int64 result; // rax
  wchar_t Str[136]; // [rsp+20h] [rbp-138h] BYREF

  if ( a2 )
    *a2 = 0;
  if ( a4 )
    *a4 = 0;
  v6 = sub_180092E30(Str, 130LL, a1);
  if ( v6 < 0 )
  {
    if ( v6 == -2147024774 )
      return (unsigned int)-2147024809;
    return (unsigned int)v6;
  }
  else
  {
    v7 = wcsrchr(Str, 0x21u);
    if ( Str[0] != 33 && v7 && (v8 = (__int64)(v7 + 1), v7[1]) )
    {
      *v7 = 0;
      result = 1LL;
      if ( !a2 || (result = sub_180092E30(a2, 65LL, (__int64)Str), (int)result >= 0) )
      {
        if ( a4 )
          return sub_180092E30(a4, 65LL, v8);
      }
    }
    else
    {
      return 2147942487LL;
    }
  }
  return result;
}
