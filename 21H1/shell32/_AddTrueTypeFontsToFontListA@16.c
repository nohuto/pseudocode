/*
 * XREFs of _AddTrueTypeFontsToFontListA@16 @ 0x69A147FA
 * Callers:
 *     _CreateFontList@12 @ 0x69A14BA1 (_CreateFontList@12.c)
 * Callees:
 *     _AddOneNewTrueTypeFontToFontListA@24 @ 0x69A142BD (_AddOneNewTrueTypeFontToFontListA@24.c)
 */

int __thiscall AddTrueTypeFontsToFontListA(HWND this, LPCSTR pszFaceName, int a3)
{
  unsigned int i; // esi
  int v5; // eax

  for ( i = 0; i < 16; ++i )
  {
    v5 = (unsigned __int16)rgwInitialTtHeights[i];
    if ( (_WORD)v5 )
      AddOneNewTrueTypeFontToFontListA(this, 0, v5, pszFaceName, a3);
  }
  return 1;
}
