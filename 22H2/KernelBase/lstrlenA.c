/*
 * XREFs of lstrlenA @ 0x180032670
 * Callers:
 *     UrlHashA @ 0x1800014C0 (UrlHashA.c)
 *     StrDupA @ 0x1800325B0 (StrDupA.c)
 *     StrStrA @ 0x18004D010 (StrStrA.c)
 *     StrStrIA @ 0x18004E470 (StrStrIA.c)
 *     StrRChrA @ 0x18004E5A0 (StrRChrA.c)
 *     UrlUnescapeA @ 0x18006D5D0 (UrlUnescapeA.c)
 *     StrRChrIA @ 0x1800E59F0 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800E5A80 (StrRStrIA.c)
 *     StrTrimA @ 0x1800E5F50 (StrTrimA.c)
 *     GetAcceptLanguagesA @ 0x1800E6A10 (GetAcceptLanguagesA.c)
 *     ParseURLA @ 0x1800E8160 (ParseURLA.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800FA1B0 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800FB1BC (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathFindExtensionA @ 0x1800FB2F0 (PathFindExtensionA.c)
 *     PathParseIconLocationA @ 0x1800FB450 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x1800FB4E0 (PathQuoteSpacesA.c)
 *     PathRemoveBlanksA @ 0x1800FB570 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x1800FB680 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x1800FB7C0 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x1800FBA60 (PathFindNextComponentA.c)
 *     PathIsPrefixA @ 0x1800FBC60 (PathIsPrefixA.c)
 *     PathRenameExtensionA @ 0x1800FC090 (PathRenameExtensionA.c)
 *     PathStripPathA @ 0x1800FC210 (PathStripPathA.c)
 * Callees:
 *     <none>
 */

int __stdcall lstrlenA(LPCSTR lpString)
{
  __int64 v1; // rax

  if ( lpString )
  {
    v1 = -1LL;
    do
      ++v1;
    while ( lpString[v1] );
  }
  else
  {
    LODWORD(v1) = 0;
  }
  return v1;
}
