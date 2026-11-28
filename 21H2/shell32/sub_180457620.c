/*
 * XREFs of sub_180457620 @ 0x180457620
 * Callers:
 *     sub_180458900 @ 0x180458900 (sub_180458900.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803C5180 @ 0x1803C5180 (sub_1803C5180.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180457620(PCWSTR pszPathIn, PCSTR pszSrc, _QWORD *a3)
{
  PCSTR v4; // rsi
  int v6; // edi
  void *v7; // rbx
  __int64 v8; // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pwszDst[264]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp+140h] BYREF

  v4 = pszSrc;
  v6 = 1;
  v7 = 0LL;
  *a3 = 0LL;
  if ( pszSrc )
  {
    v10[0] = 0LL;
    v10[1] = 0LL;
    do
    {
      if ( !*v4 )
        break;
      if ( SHAnsiToUnicode(v4, pwszDst, 260) )
      {
        v6 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pwszDst);
        if ( v6 >= 0 )
          v6 = sub_1803C5180((__int64)v10, pszPathOut);
      }
      else
      {
        v6 = -2147024773;
      }
      v8 = -1LL;
      do
        ++v8;
      while ( v4[v8] );
      v4 += v8 + 1;
    }
    while ( v6 >= 0 );
    if ( v6 )
      v7 = (void *)v10[0];
    else
      *a3 = v10[0];
    CoTaskMemFree(v7);
  }
  return (unsigned int)v6;
}
