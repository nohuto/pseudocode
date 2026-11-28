/*
 * XREFs of ?GetStatus@CDesktopWallpaper@@UAGJPAW4DESKTOP_SLIDESHOW_STATE@@@Z @ 0x69C88A50
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SGJPAGI@Z @ 0x69909D2A (-s_GetWallpaperHelper@CWallpaperRenderer@@SGJPAGI@Z.c)
 *     _IsWallpaperDisabledByTerminalServerClient@0 @ 0x69909DA6 (_IsWallpaperDisabledByTerminalServerClient@0.c)
 *     ?IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z @ 0x6995E6C6 (-IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __stdcall CDesktopWallpaper::GetStatus(CDesktopWallpaper *this, enum DESKTOP_SLIDESHOW_STATE *a2)
{
  unsigned int v2; // esi
  CSlideshow *v3; // ecx
  signed int LastError; // eax
  bool v5; // sf
  _WORD v7[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v2 = -2147467261;
  if ( a2 )
  {
    v2 = 0;
    *(_DWORD *)a2 = 0;
    if ( (CWallpaperRenderer::s_GetWallpaperHelper(v7) & 0x80000000) != 0 )
    {
      LastError = GetLastError();
      v2 = LastError;
      v5 = LastError < 0;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        v5 = 1;
      }
      if ( !v5 )
        return -2147467259;
    }
    else
    {
      if ( v7[0] )
      {
        *(_DWORD *)a2 |= 1u;
      }
      else if ( IsWallpaperDisabledByTerminalServerClient() )
      {
        *(_DWORD *)a2 |= 4u;
      }
      v3 = (CSlideshow *)*((_DWORD *)this + 193);
      if ( v3 && CSlideshow::IsRunning(v3, 0) )
        *(_DWORD *)a2 |= 2u;
    }
  }
  return v2;
}
