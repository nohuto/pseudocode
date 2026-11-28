/*
 * XREFs of ?_ContainsInvalidChars@CCDBurn@@AAEHPAG@Z @ 0x69A2D196
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@UtagSTATSTG@@PBG@Z @ 0x69A2BFED (-_AddStreamToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@Ut.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CCDBurn::_ContainsInvalidChars(CCDBurn *this, unsigned __int16 *pszStart)
{
  return StrChrW(pszStart, 0x3Bu) != 0;
}
