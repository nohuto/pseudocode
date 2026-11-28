/*
 * XREFs of ?_ReplaceInvalidChars@CCDBurn@@AAEXPAG@Z @ 0x69A32C7F
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@UtagSTATSTG@@PBG@Z @ 0x69A2BFED (-_AddStreamToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@Ut.c)
 * Callees:
 *     <none>
 */

void __thiscall CCDBurn::_ReplaceInvalidChars(CCDBurn *this, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // ecx
  unsigned __int16 v3; // dx

  v2 = a2;
  if ( *a2 )
  {
    v3 = *a2;
    do
    {
      if ( v3 == 59 )
        *v2 = 44;
      v3 = *++v2;
    }
    while ( *v2 );
  }
}
