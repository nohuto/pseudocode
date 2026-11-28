/*
 * XREFs of _FreePropertySheets@8 @ 0x69A17030
 * Callers:
 *     _PifPropGetPages@12 @ 0x69A1716A (_PifPropGetPages@12.c)
 *     _PifPropPageRelease@12 @ 0x69A172C0 (_PifPropPageRelease@12.c)
 * Callees:
 *     _EnumPropertyLibs@16 @ 0x69A16F69 (_EnumPropertyLibs@16.c)
 */

int __thiscall FreePropertySheets(void *this)
{
  unsigned int *v1; // esi
  unsigned int v2; // eax

  v1 = 0;
  while ( 1 )
  {
    v2 = EnumPropertyLibs(v1, (int)this, (int)this);
    v1 = (unsigned int *)v2;
    if ( !v2 )
      break;
    if ( *(_DWORD *)(v2 + 16) )
    {
      if ( (*(_BYTE *)(v2 + 12) & 1) != 0 )
      {
        FreeLibrary(*(HMODULE *)(v2 + 16));
        v1[4] = 0;
      }
    }
  }
  if ( !--cEdits )
  {
    UnregisterClassW(L"WOAWinPreview", g_hinst);
    UnregisterClassW(L"WOAFontPreview", g_hinst);
  }
  return 0;
}
