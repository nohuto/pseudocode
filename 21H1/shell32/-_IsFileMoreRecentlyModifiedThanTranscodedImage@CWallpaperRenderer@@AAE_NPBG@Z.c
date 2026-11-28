/*
 * XREFs of ?_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AAE_NPBG@Z @ 0x69969C26
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x6992FD9A (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall CWallpaperRenderer::_IsFileMoreRecentlyModifiedThanTranscodedImage(
        CWallpaperRenderer *this,
        const unsigned __int16 *lpFileName)
{
  int v2; // ecx
  char v3; // bl
  _BYTE FileInformation[20]; // [esp+4h] [ebp-30h] BYREF
  FILETIME FileTime1; // [esp+18h] [ebp-1Ch] BYREF
  FILETIME FileTime2; // [esp+28h] [ebp-Ch] BYREF

  v2 = *((_DWORD *)this + 1);
  v3 = 0;
  if ( v2 )
  {
    if ( *(_WORD *)(v2 + 20) )
    {
      FileTime2 = *(FILETIME *)(v2 + 540);
      if ( GetFileAttributesExW(lpFileName, GetFileExInfoStandard, FileInformation) )
        return CompareFileTime(&FileTime1, &FileTime2) > 0;
    }
  }
  return v3;
}
