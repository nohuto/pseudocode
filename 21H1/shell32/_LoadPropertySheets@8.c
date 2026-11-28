/*
 * XREFs of _LoadPropertySheets@8 @ 0x69A1710E
 * Callers:
 *     _PifPropGetPages@12 @ 0x69A1716A (_PifPropGetPages@12.c)
 * Callees:
 *     _LoadGlobalFontEditData@0 @ 0x69A157BD (_LoadGlobalFontEditData@0.c)
 *     _EnumPropertyLibs@16 @ 0x69A16F69 (_EnumPropertyLibs@16.c)
 */

int LoadPropertySheets()
{
  int v0; // ecx
  int result; // eax
  unsigned int *v2; // esi
  unsigned int v3; // eax
  HMODULE LibraryW; // eax

  v0 = cEdits++;
  if ( v0 || (result = LoadGlobalFontEditData()) != 0 )
  {
    v2 = 0;
    while ( 1 )
    {
      v3 = EnumPropertyLibs(v2, v0, v0);
      v2 = (unsigned int *)v3;
      if ( !v3 )
        break;
      if ( !*(_DWORD *)(v3 + 16) && (*(_BYTE *)(v3 + 12) & 1) != 0 )
      {
        LibraryW = LoadLibraryW((LPCWSTR)(v3 + 20));
        v2[4] = (unsigned int)LibraryW;
        if ( (unsigned int)LibraryW < 0x20 )
          v2[4] = 0;
      }
    }
    return cSheetLinks + 5;
  }
  return result;
}
