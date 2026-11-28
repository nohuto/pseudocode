/*
 * XREFs of ?_SetWallpaper@CDesktopWallpaper@@AAEJPBG0@Z @ 0x69C8A108
 * Callers:
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AAEJXZ @ 0x69C8A1F1 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AAEJXZ.c)
 * Callees:
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SGJPBGK@Z @ 0x69909D0E (-s_SetWallpaperHelper@CWallpaperRenderer@@SGJPBGK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z @ 0x69C659D0 (-UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z.c)
 *     ?FindMonitor@CWallpaperRenderer@@QBEHPBG@Z @ 0x69C8BCC4 (-FindMonitor@CWallpaperRenderer@@QBEHPBG@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QAEJHPBG@Z @ 0x69C8CDA4 (-UpdateImage@CWallpaperRenderer@@QAEJHPBG@Z.c)
 */

unsigned int __thiscall CDesktopWallpaper::_SetWallpaper(
        CDesktopWallpaper *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  int Monitor; // eax
  unsigned int v6; // kr00_4
  signed int LastError; // eax
  bool v8; // sf
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF
  char v11; // [esp+Fh] [ebp-1h]

  v3 = 0;
  if ( a2 && *a2 )
  {
    Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 24), a2);
    if ( Monitor < 0 )
      return -2147024809;
    else
      return CWallpaperRenderer::UpdateImage((CDesktopWallpaper *)((char *)this + 24), Monitor, a3);
  }
  else
  {
    v11 = 0;
    if ( UpdateWallpaperTransition(4, 0) || UpdateWallpaperTransition(2, 0) < 0 )
      goto LABEL_13;
    v6 = wcslen(a3);
    if ( _AllocStringWorker<CTCoAllocPolicy>(a3, v6, v6, (char **)&pv) >= 0 )
    {
      if ( UpdateWallpaperTransition(12, pv) < 0 )
        CoTaskMemFree(pv);
      else
        v11 = 1;
    }
    UpdateWallpaperTransition(3, *((_DWORD *)this + 204));
    if ( !v11 )
    {
LABEL_13:
      if ( (CWallpaperRenderer::s_SetWallpaperHelper(a3, 3u) & 0x80000000) != 0 )
      {
        LastError = GetLastError();
        v3 = LastError;
        v8 = LastError < 0;
        if ( LastError > 0 )
        {
          v3 = (unsigned __int16)LastError | 0x80070000;
          v8 = 1;
        }
        if ( !v8 )
          return -2147467259;
      }
    }
  }
  return v3;
}
