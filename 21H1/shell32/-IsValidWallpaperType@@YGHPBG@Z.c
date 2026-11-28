/*
 * XREFs of ?IsValidWallpaperType@@YGHPBG@Z @ 0x69C92AE7
 * Callers:
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AAEJPBGPAKH@Z @ 0x69C93C7B (-_CalcSizeFromDir@CBackPropSheetPage@@AAEJPBGPAKH@Z.c)
 *     ?_OnInitDialog@CBackPropSheetPage@@IAEXPAUHWND__@@@Z @ 0x69C945B3 (-_OnInitDialog@CBackPropSheetPage@@IAEXPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall IsValidWallpaperType(const WCHAR *this)
{
  int v1; // edi
  LPWSTR ExtensionW; // eax
  const WCHAR *v3; // ebx
  unsigned int v4; // esi
  int v5; // edi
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
      if ( !StrCmpICW(v3, (&off_6982AA48)[v4]) )
        v5 = v4;
      ++v4;
    }
    while ( v4 < 6 );
    v6 = v5 < 0;
    v1 = 0;
    if ( !v6 )
      return 1;
  }
  return v1;
}
