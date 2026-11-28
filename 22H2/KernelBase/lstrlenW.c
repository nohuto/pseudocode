/*
 * XREFs of lstrlenW @ 0x18001E890
 * Callers:
 *     StrRChrIW @ 0x180002310 (StrRChrIW.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180002D1C (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     StrStrIW @ 0x18001C130 (StrStrIW.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18001D804 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x18001D9E0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x18001DB84 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ParseURLW @ 0x18001E080 (ParseURLW.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x18001E420 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18001FEC0 (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrStrW @ 0x180020130 (StrStrW.c)
 *     StrTrimW @ 0x180020AC0 (StrTrimW.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180020C30 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18002137C (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrDupW @ 0x180032150 (StrDupW.c)
 *     PathFindExtensionW @ 0x180051DD0 (PathFindExtensionW.c)
 *     PathParseIconLocationW @ 0x180064050 (PathParseIconLocationW.c)
 *     PathRemoveBlanksW @ 0x180064100 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x180064170 (PathUnquoteSpacesW.c)
 *     PathIsPrefixW @ 0x18006A3A0 (PathIsPrefixW.c)
 *     StrRChrW @ 0x18006E600 (StrRChrW.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x1800791D4 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     PathStripPathW @ 0x18007EC80 (PathStripPathW.c)
 *     PathFindNextComponentW @ 0x180080BD0 (PathFindNextComponentW.c)
 *     StrCatChainW @ 0x1800E5730 (StrCatChainW.c)
 *     StrRStrIW @ 0x1800E5B50 (StrRStrIW.c)
 *     StrStrNIW @ 0x1800E5D10 (StrStrNIW.c)
 *     StrStrNW @ 0x1800E5DC0 (StrStrNW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800E7454 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800E7578 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800E7E44 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800F9D00 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathQuoteSpacesW @ 0x1800F9E20 (PathQuoteSpacesW.c)
 *     PathAddExtensionW @ 0x1800F9F70 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800FA0A0 (PathRenameExtensionW.c)
 * Callees:
 *     <none>
 */

int __stdcall lstrlenW(LPCWSTR lpString)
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
