/*
 * XREFs of ?s_ExtensionIsWallpaperFile@CFileSource@@CG_NPBG@Z @ 0x69CFA6F3
 * Callers:
 *     ?s_IsItemValidWallpaper@CFileSource@@SG_NPAUIShellItem@@@Z @ 0x69CFA72A (-s_IsItemValidWallpaper@CFileSource@@SG_NPAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CFileSource::s_ExtensionIsWallpaperFile(const WCHAR *this)
{
  bool v1; // bl
  unsigned int i; // esi

  v1 = 0;
  for ( i = 0; i < 19; ++i )
  {
    if ( v1 )
      break;
    v1 = CompareStringOrdinal(this, -1, off_6982CF78[i], -1, 1) == 2;
  }
  return v1;
}
