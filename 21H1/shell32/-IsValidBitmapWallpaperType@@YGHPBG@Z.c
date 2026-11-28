/*
 * XREFs of ?IsValidBitmapWallpaperType@@YGHPBG@Z @ 0x69C92A96
 * Callers:
 *     ?GetWallpaperWithPath@@YGHPBGPAGH@Z @ 0x69C92A08 (-GetWallpaperWithPath@@YGHPBGPAGH@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IAEJPBGH@Z @ 0x69C94BD1 (-_SetNewWallpaper@CBackPropSheetPage@@IAEJPBGH@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall IsValidBitmapWallpaperType(const WCHAR *this)
{
  int v1; // esi
  LPWSTR ExtensionW; // eax
  const WCHAR *v3; // edi
  unsigned int v4; // ebx
  int v5; // esi
  bool v6; // sf

  v1 = 0;
  if ( !*this )
    return 1;
  ExtensionW = PathFindExtensionW(this);
  if ( ExtensionW && *ExtensionW == 46 )
  {
    v3 = ExtensionW + 1;
    v4 = 0;
    v5 = -1;
    do
    {
      if ( !StrCmpICW(v3, (&off_6982AA60)[v4]) )
        v5 = v4;
      ++v4;
    }
    while ( v4 < 2 );
    v6 = v5 < 0;
    v1 = 0;
    if ( !v6 )
      return 1;
  }
  return v1;
}
