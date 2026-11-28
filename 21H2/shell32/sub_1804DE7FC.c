/*
 * XREFs of sub_1804DE7FC @ 0x1804DE7FC
 * Callers:
 *     sub_1804DE740 @ 0x1804DE740 (sub_1804DE740.c)
 *     sub_1804DEE38 @ 0x1804DEE38 (sub_1804DEE38.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804DE7FC(WCHAR *pszPath)
{
  WCHAR *i; // rbx

  for ( i = pszPath; ; pszPath = i )
  {
    if ( PathIsRootW(pszPath) )
      return 1LL;
    if ( !PathRemoveFileSpecW(i) )
      break;
  }
  return 0LL;
}
