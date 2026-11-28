/*
 * XREFs of ?_ReplaceInvalidChars@CCDBurn@@AEAAXPEAG@Z @ 0x1801F75E0
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x1801EE3FC (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
 * Callees:
 *     <none>
 */

void __fastcall CCDBurn::_ReplaceInvalidChars(CCDBurn *this, unsigned __int16 *a2)
{
  while ( *a2 )
  {
    if ( *a2 == 59 )
      *a2 = 44;
    ++a2;
  }
}
