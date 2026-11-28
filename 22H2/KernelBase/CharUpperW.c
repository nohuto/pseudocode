/*
 * XREFs of CharUpperW @ 0x1800147F0
 * Callers:
 *     PathMatchSingleSpec @ 0x180075070 (PathMatchSingleSpec.c)
 * Callees:
 *     CharUpperBuffW @ 0x180014420 (CharUpperBuffW.c)
 *     LCMapStringEx @ 0x180014A50 (LCMapStringEx.c)
 */

LPWSTR __stdcall CharUpperW(LPWSTR lpsz)
{
  __int64 v2; // rax
  WCHAR *v3; // [rsp+60h] [rbp+8h] BYREF

  v3 = lpsz;
  if ( !lpsz )
    return 0LL;
  if ( ((unsigned __int64)lpsz & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( lpsz[v2] );
    CharUpperBuffW(lpsz, v2 + 1);
  }
  else
  {
    LCMapStringEx(0LL, 0x200u, (LPCWSTR)&v3, 1, (LPWSTR)&v3, 1, 0LL, 0LL, 0LL);
  }
  return v3;
}
