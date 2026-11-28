/*
 * XREFs of ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CGJPBGHHW4DESKTOP_WALLPAPER_POSITION@@PAGI@Z @ 0x699301F6
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x6992FD9A (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__.c)
 *     ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SGJPBGHHW4DESKTOP_WALLPAPER_POSITION@@PAUHBITMAP__@@_N@Z @ 0x69930104 (-s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SGJPBGHHW4DESKTOP_WALLPAPER_POSITION@@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall CWallpaperRenderer::_s_GetDiskCachedImagePath(int a1, int a2, int a3, int a4, WCHAR *pszPath, int a6)
{
  int v6; // ecx
  int v7; // edi
  WCHAR *v8; // esi
  WCHAR v9; // ax
  int result; // eax
  size_t v11; // [esp-8h] [ebp-98h]
  size_t v12; // [esp-8h] [ebp-98h]
  const WCHAR *v13; // [esp+0h] [ebp-90h]
  const WCHAR *v14; // [esp+0h] [ebp-90h]
  unsigned __int16 v15[64]; // [esp+Ch] [ebp-84h] BYREF

  v6 = a1 - (_DWORD)pszPath;
  v7 = 260;
  v8 = pszPath;
  do
  {
    if ( v7 == -2147483386 )
      break;
    v9 = *(WCHAR *)((char *)v8 + v6);
    if ( !v9 )
      break;
    *v8++ = v9;
    --v7;
  }
  while ( v7 );
  if ( !v7 )
    --v8;
  *v8 = 0;
  result = v7 != 0 ? 0 : -2147024774;
  if ( v7 )
  {
    result = StringCchPrintfW(v15, 0x40u, L"CachedImage_%d_%d_POS%u", a2, a3, a4);
    if ( result >= 0 )
    {
      HIDWORD(v11) = v15;
      LODWORD(v11) = 260;
      result = PathCchAppend(pszPath, v11, v13);
      if ( result >= 0 )
      {
        HIDWORD(v12) = L".jpg";
        LODWORD(v12) = 260;
        return PathCchAddExtension(pszPath, v12, v14);
      }
    }
  }
  return result;
}
