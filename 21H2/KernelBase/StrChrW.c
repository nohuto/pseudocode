/*
 * XREFs of StrChrW @ 0x18001F6D0
 * Callers:
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18001F4F4 (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrCSpnW @ 0x18001F550 (StrCSpnW.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x18001F608 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     StrStrW @ 0x180020130 (StrStrW.c)
 *     StrTrimW @ 0x180020AC0 (StrTrimW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18002137C (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     SHLoadIndirectStringInternal @ 0x180022330 (SHLoadIndirectStringInternal.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180068C78 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180074FD0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathIsUNCServerShareW @ 0x180078A80 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x180078EA0 (PathIsUNCServerW.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x18007D408 (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 *     PathFindNextComponentW @ 0x180080BE0 (PathFindNextComponentW.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800E8304 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathQuoteSpacesW @ 0x1800FA2E0 (PathQuoteSpacesW.c)
 * Callees:
 *     <none>
 */

PWSTR __stdcall StrChrW(PCWSTR pszStart, WCHAR wMatch)
{
  WCHAR v2; // ax

  if ( !pszStart )
    return 0LL;
  v2 = *pszStart;
  if ( !*pszStart )
    return 0LL;
  while ( v2 != wMatch )
  {
    v2 = pszStart[1];
    ++pszStart;
    if ( !v2 )
      return 0LL;
  }
  return (PWSTR)pszStart;
}
