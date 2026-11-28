/*
 * XREFs of sub_1802A9414 @ 0x1802A9414
 * Callers:
 *     sub_1802A94A4 @ 0x1802A94A4 (sub_1802A94A4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802A9414(PCWSTR pszSrch, PCWSTR pszFirst)
{
  __int64 v4; // rsi
  __int64 result; // rax

  v4 = (unsigned int)lstrlenW(pszSrch);
  for ( result = (__int64)StrStrIW_0(pszFirst, pszSrch);
        result;
        result = (__int64)StrStrIW_0((PCWSTR)(result + 2 * (v4 + 1)), pszSrch) )
  {
    if ( *(_WORD *)(result + 2 * v4) == 59 || !*(_WORD *)(result + 2 * v4) )
      return 1LL;
  }
  return result;
}
