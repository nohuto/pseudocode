/*
 * XREFs of ?PrivatePathStripToRoot@@YAHPEAG@Z @ 0x1804DD47C
 * Callers:
 *     ?Path_ChangeUNCToDrive@@YAJPEAGKG@Z @ 0x1804DD3C0 (-Path_ChangeUNCToDrive@@YAJPEAGKG@Z.c)
 *     ?_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z @ 0x1804DDAB8 (-_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PrivatePathStripToRoot(WCHAR *pszPath)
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
