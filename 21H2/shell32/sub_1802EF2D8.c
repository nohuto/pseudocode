/*
 * XREFs of sub_1802EF2D8 @ 0x1802EF2D8
 * Callers:
 *     sub_180460248 @ 0x180460248 (sub_180460248.c)
 *     sub_1804B16CC @ 0x1804B16CC (sub_1804B16CC.c)
 * Callees:
 *     sub_180234374 @ 0x180234374 (sub_180234374.c)
 */

const WCHAR *__fastcall sub_1802EF2D8(LPCWSTR lpStringSource, LPCWSTR lpStringValue)
{
  const WCHAR *v3; // rbx
  const WCHAR *v4; // rsi
  DWORD v5; // ebp
  LCID ThreadLocale; // r14d
  int NLSString; // edx
  const WCHAR *v8; // rcx

  v3 = lpStringSource;
  v4 = 0LL;
  if ( lpStringSource && *lpStringSource && lpStringValue && *lpStringValue )
  {
    v5 = (~(16 * sub_180234374()) & 0x20) + 134414337;
    ThreadLocale = GetThreadLocale();
    NLSString = FindNLSString(ThreadLocale, v5, v3, -1, lpStringValue, -1, 0LL);
    do
    {
      if ( NLSString == -1 )
        break;
      v8 = &v3[NLSString];
      if ( v8 == v3 || *(v8 - 1) == 32 || *(v8 - 1) == 59 )
        v4 = &v3[NLSString];
      else
        v3 += NLSString + 1;
      NLSString = FindNLSString(ThreadLocale, v5, v3, -1, lpStringValue, -1, 0LL);
    }
    while ( !v4 );
  }
  return v4;
}
