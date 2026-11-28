/*
 * XREFs of ?_CommitModifiedState@CDesktopWallpaper@@AAEJXZ @ 0x69C897C2
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UAEJPAUHWND__@@IIJ@Z @ 0x69918160 (-v_WndProc@CDesktopWallpaper@@UAEJPAUHWND__@@IIJ@Z.c)
 *     ?Load@CDesktopWallpaper@@UAGJPAUIStream@@@Z @ 0x69C88E70 (-Load@CDesktopWallpaper@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z @ 0x6995E6C6 (-IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z.c)
 *     ?GetSlideshow@CModifiedState@@QAEJPAPAVCFileSource@@@Z @ 0x69C8896C (-GetSlideshow@CModifiedState@@QAEJPAPAVCFileSource@@@Z.c)
 *     ?Reset@CModifiedState@@QAEXXZ @ 0x69C8901D (-Reset@CModifiedState@@QAEXXZ.c)
 *     ?_SetPosition@CDesktopWallpaper@@AAEJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C89F4F (-_SetPosition@CDesktopWallpaper@@AAEJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AAEJPAVCFileSource@@@Z @ 0x69C89FCC (-_SetSlideshow@CDesktopWallpaper@@AAEJPAVCFileSource@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AAEJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x69C8A05C (-_SetSlideshowOptions@CDesktopWallpaper@@AAEJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AAEJXZ @ 0x69C8A1F1 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AAEJXZ.c)
 *     ?s_SetBackgroundColor@CDesktopWallpaper@@CGJK@Z @ 0x69C8AA6D (-s_SetBackgroundColor@CDesktopWallpaper@@CGJK@Z.c)
 */

int __thiscall CDesktopWallpaper::_CommitModifiedState(CDesktopWallpaper *this)
{
  CModifiedState *v2; // ecx
  int v3; // esi
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  CSlideshow *v9; // ecx
  int v10; // eax
  UINT_PTR v12; // [esp-4h] [ebp-10h]
  unsigned int v13; // [esp+0h] [ebp-Ch]
  struct CFileSource *v14; // [esp+8h] [ebp-4h] BYREF

  LODWORD(v12) = 3;
  KillTimer(*((HWND *)this + 1), v12);
  v2 = (CModifiedState *)*((_DWORD *)this + 198);
  v3 = 0;
  v4 = *(_DWORD *)v2;
  if ( (*(_DWORD *)v2 & 4) != 0 )
  {
    v5 = CDesktopWallpaper::_SetPosition(this, *((_DWORD *)v2 + 5));
    v2 = (CModifiedState *)*((_DWORD *)this + 198);
    v3 = v5;
    v4 = *(_DWORD *)v2;
  }
  if ( (v4 & 2) != 0 )
  {
    v6 = CDesktopWallpaper::s_SetBackgroundColor(v13);
    v2 = (CModifiedState *)*((_DWORD *)this + 198);
    if ( v3 >= 0 )
      v3 = v6;
  }
  if ( (*(_BYTE *)v2 & 0x10) != 0 )
  {
    v7 = CDesktopWallpaper::_SetSlideshowOptions(this, *((_DWORD *)v2 + 7), *((_DWORD *)v2 + 8));
    v2 = (CModifiedState *)*((_DWORD *)this + 198);
    if ( v3 >= 0 )
      v3 = v7;
  }
  if ( (*(_DWORD *)v2 & 8) == 0 )
  {
    if ( (*(_DWORD *)v2 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_18;
  }
  v14 = 0;
  CModifiedState::GetSlideshow(v2, &v14);
  v8 = CDesktopWallpaper::_SetSlideshow(this, v14);
  if ( v3 >= 0 )
    v3 = v8;
  if ( (**((_BYTE **)this + 198) & 1) != 0
    && (!v14 || (v9 = (CSlideshow *)*((_DWORD *)this + 197)) == 0 || !CSlideshow::IsRunning(v9, 0)) )
  {
LABEL_18:
    v10 = CDesktopWallpaper::_SetWallpaperFromModifiedState(this);
    if ( v3 >= 0 )
      v3 = v10;
  }
LABEL_20:
  CModifiedState::Reset(*((CModifiedState **)this + 198));
  return v3;
}
