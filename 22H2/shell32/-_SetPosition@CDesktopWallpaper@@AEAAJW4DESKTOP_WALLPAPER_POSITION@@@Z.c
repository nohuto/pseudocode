/*
 * XREFs of ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804F6EE0
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804F6594 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180095F04 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18009B818 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x1804F7354 (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180501820 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_SetPosition(CDesktopWallpaper *a1, unsigned int a2, __int64 a3)
{
  CSlideshow *v5; // rcx
  unsigned int v6; // ebx
  bool v7; // si
  _BYTE *v8; // rax
  CSlideshow *v9; // rcx
  char v11; // [rsp+30h] [rbp+8h] BYREF

  v5 = (CSlideshow *)*((_QWORD *)a1 + 130);
  v6 = 1;
  v7 = v5 && (unsigned int)CSlideshow::IsRunning(v5, 0LL);
  LOBYTE(a3) = v7;
  if ( (unsigned __int8)CWallpaperRenderer::SetWallpaperPosition((char *)a1 + 48, a2, a3, &v11) )
  {
    v8 = (_BYTE *)*((_QWORD *)a1 + 131);
    if ( (*v8 & 1) == 0 && (*v8 & 8) == 0 && (*v8 & 2) == 0 )
    {
      if ( v11 && v7 )
      {
        v9 = (CSlideshow *)*((_QWORD *)a1 + 130);
        *((_BYTE *)v9 + 56) &= 0xCFu;
        CSlideshow::_Refresh(v9, 0LL);
      }
      else
      {
        CDesktopWallpaper::_UpdateScreenWithAnimation(a1, 0);
      }
      return 0;
    }
  }
  return v6;
}
