/*
 * XREFs of ?IsSupportedImageFomatForExtractingIcons@@YGHPBG@Z @ 0x698A6BD0
 * Callers:
 *     ?ExtractIconsUsingResourceManager@@YGHPBGHHIIPAPAUHICON__@@@Z @ 0x698A5997 (-ExtractIconsUsingResourceManager@@YGHPBGHHIIPAPAUHICON__@@@Z.c)
 *     ?IsIconResourcePath@@YGJPBGPA_N@Z @ 0x69AA0D73 (-IsIconResourcePath@@YGJPBGPA_N@Z.c)
 *     ?IconIndex@CAppInfo@@QAEHXZ @ 0x69BA452C (-IconIndex@CAppInfo@@QAEHXZ.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall IsSupportedImageFomatForExtractingIcons(const WCHAR *this)
{
  bool v1; // bl
  const WCHAR *ExtensionW; // edi
  unsigned int v3; // esi
  int v4; // eax

  v1 = 0;
  ExtensionW = PathFindExtensionW(this);
  if ( ExtensionW )
  {
    v3 = 0;
    do
    {
      if ( v3 >= 4 )
        break;
      v4 = CompareStringOrdinal(ExtensionW, -1, off_6981EF4C[v3], -1, 1);
      v1 = v4 == 2;
      ++v3;
    }
    while ( v4 != 2 );
  }
  return v1;
}
