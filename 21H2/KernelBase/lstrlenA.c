/*
 * XREFs of lstrlenA @ 0x180032670
 * Callers:
 *     UrlHashA @ 0x1800014C0 (UrlHashA.c)
 *     StrDupA @ 0x1800325B0 (StrDupA.c)
 *     StrStrA @ 0x18004D020 (StrStrA.c)
 *     StrStrIA @ 0x18004E480 (StrStrIA.c)
 *     StrRChrA @ 0x18004E5B0 (StrRChrA.c)
 *     UrlUnescapeA @ 0x18006D5E0 (UrlUnescapeA.c)
 *     StrRChrIA @ 0x1800E5EB0 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800E5F40 (StrRStrIA.c)
 *     StrTrimA @ 0x1800E6410 (StrTrimA.c)
 *     GetAcceptLanguagesA @ 0x1800E6ED0 (GetAcceptLanguagesA.c)
 *     ParseURLA @ 0x1800E8620 (ParseURLA.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800FA670 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800FB67C (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathFindExtensionA @ 0x1800FB7B0 (PathFindExtensionA.c)
 *     PathParseIconLocationA @ 0x1800FB910 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x1800FB9A0 (PathQuoteSpacesA.c)
 *     PathRemoveBlanksA @ 0x1800FBA30 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x1800FBB40 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x1800FBC80 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x1800FBF20 (PathFindNextComponentA.c)
 *     PathIsPrefixA @ 0x1800FC120 (PathIsPrefixA.c)
 *     PathRenameExtensionA @ 0x1800FC550 (PathRenameExtensionA.c)
 *     PathStripPathA @ 0x1800FC6D0 (PathStripPathA.c)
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
