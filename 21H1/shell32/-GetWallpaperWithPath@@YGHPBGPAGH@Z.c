/*
 * XREFs of ?GetWallpaperWithPath@@YGHPBGPAGH@Z @ 0x69C92A08
 * Callers:
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IAEJPBGH@Z @ 0x69C94BD1 (-_SetNewWallpaper@CBackPropSheetPage@@IAEJPBGH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?GetWallpaperDirName@@YGHPAGH@Z @ 0x69C929BC (-GetWallpaperDirName@@YGHPAGH@Z.c)
 *     ?IsValidBitmapWallpaperType@@YGHPBG@Z @ 0x69C92A96 (-IsValidBitmapWallpaperType@@YGHPBG@Z.c)
 */

int __userpurge GetWallpaperWithPath@<eax>(
        WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        UINT uSize,
        unsigned __int16 *a4,
        int a5)
{
  int WallpaperDirName; // ebx
  size_t v6; // rdi
  const unsigned __int16 *v8; // [esp+0h] [ebp-10h]
  const WCHAR *v9; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-Ch]

  WallpaperDirName = 0;
  v6 = __PAIR64__((unsigned int)a2, (unsigned int)a1);
  if ( !*a2 || StrChrW(a2, 0x5Cu) || StrChrW((PCWSTR)HIDWORD(v6), 0x3Au) )
  {
    if ( StringCchCopyW(uSize, (char *)v6, (unsigned __int16 *)HIDWORD(v6), (unsigned int)v8, v10) >= 0 )
      return 1;
  }
  else
  {
    LODWORD(v6) = uSize;
    if ( IsValidBitmapWallpaperType(v8) )
    {
      if ( !GetWindowsDirectoryW(a1, uSize) )
        return PathCchAppend(a1, v6, v9) >= 0;
    }
    else
    {
      WallpaperDirName = GetWallpaperDirName(a1, uSize);
      if ( WallpaperDirName )
        return PathCchAppend(a1, v6, v9) >= 0;
    }
  }
  return WallpaperDirName;
}
