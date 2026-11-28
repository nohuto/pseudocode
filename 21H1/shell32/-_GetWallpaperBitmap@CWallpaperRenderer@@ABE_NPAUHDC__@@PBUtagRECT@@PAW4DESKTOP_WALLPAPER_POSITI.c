/*
 * XREFs of ?_GetWallpaperBitmap@CWallpaperRenderer@@ABE_NPAUHDC__@@PBUtagRECT@@PAW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x69C8EBCD
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@ABEXPAUHDC__@@ABUtagRECT@@PAPAUHBITMAP__@@@Z @ 0x69C8E02C (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@ABEXPAUHDC__@@ABUtagRECT@@PAPAUHBITMAP__@@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IsWallpaperDisabledByTerminalServerClient@0 @ 0x69909DA6 (_IsWallpaperDisabledByTerminalServerClient@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _McTemplateU0qz_EtwEventWriteTransfer@16 @ 0x69AD8747 (_McTemplateU0qz_EtwEventWriteTransfer@16.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QBE?AW4IMAGE_ORIENTATION@@ABUtagSIZE@@_N@Z @ 0x69C8C0DF (-GetImageOrientation@CMultimonWallpaperState@@QBE-AW4IMAGE_ORIENTATION@@ABUtagSIZE@@_N@Z.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@ABEXPBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPAI3@Z @ 0x69C8E605 (-_DetermineImageScale@CWallpaperRenderer@@ABEXPBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPAI3@Z.c)
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IAEPAVCMultimonWallpaperEntry@1@PBUtagRECT@@@Z @ 0x69C8E8E5 (-_GetEntryForMonitor@CMultimonWallpaperState@@IAEPAVCMultimonWallpaperEntry@1@PBUtagRECT@@@Z.c)
 *     ?s_AutoFeaturesEnabled@CWallpaperRenderer@@SG_NW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C8F44B (-s_AutoFeaturesEnabled@CWallpaperRenderer@@SG_NW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     _McTemplateU0zqq_EtwEventWriteTransfer@20 @ 0x69C8FB4F (_McTemplateU0zqq_EtwEventWriteTransfer@20.c)
 */

char __thiscall CWallpaperRenderer::_GetWallpaperBitmap(
        CWallpaperRenderer *this,
        HWND a2,
        struct tagRECT *a3,
        enum DESKTOP_WALLPAPER_POSITION *a4,
        HBITMAP *a5)
{
  char v5; // bl
  CMultimonWallpaperState *v7; // ecx
  HMONITOR *EntryForMonitor; // eax
  HMONITOR *v9; // edi
  enum DESKTOP_WALLPAPER_POSITION *v10; // esi
  bool v11; // zf
  int ImageOrientation; // edx
  _DWORD *v13; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // ecx
  int *v17; // esi
  HWND DC; // ebx
  HWND DesktopWindow; // eax
  int v21[2]; // [esp+10h] [ebp-238h] BYREF
  HBITMAP *v22; // [esp+18h] [ebp-230h]
  struct tagRECT *v23; // [esp+1Ch] [ebp-22Ch]
  HWND hWnd; // [esp+20h] [ebp-228h]
  int v25; // [esp+24h] [ebp-224h]
  _DWORD *v26; // [esp+28h] [ebp-220h]
  enum DESKTOP_WALLPAPER_POSITION *v27; // [esp+2Ch] [ebp-21Ch]
  unsigned int v28; // [esp+30h] [ebp-218h] BYREF
  unsigned int v29; // [esp+34h] [ebp-214h] BYREF
  unsigned __int16 v30[262]; // [esp+38h] [ebp-210h] BYREF

  hWnd = a2;
  v27 = a4;
  v5 = 0;
  v26 = this;
  v23 = a3;
  v22 = a5;
  v25 = 0;
  *a5 = 0;
  if ( IsWallpaperDisabledByTerminalServerClient() )
    return v5;
  v7 = (CMultimonWallpaperState *)*((_DWORD *)this + 2);
  if ( !v7
    || (EntryForMonitor = CMultimonWallpaperState::_GetEntryForMonitor(v7, a3)) == 0
    || (v9 = *((_WORD *)EntryForMonitor + 10) != 0 ? EntryForMonitor : 0) == 0 )
  {
    v9 = (HMONITOR *)*((_DWORD *)this + 1);
    if ( !v9 )
      return v5;
  }
  if ( (*((int (__thiscall **)(HMONITOR *, unsigned int *, unsigned int *))*v9 + 2))(v9, &v28, &v29) < 0 )
    return v5;
  v10 = v27;
  v11 = (unsigned __int8)CWallpaperRenderer::s_AutoFeaturesEnabled(*(_DWORD *)v27) == 0;
  v13 = v26;
  if ( !v11 )
  {
    v14 = v26[2];
    if ( v14 )
    {
      v21[0] = v28;
      v21[1] = v29;
      ImageOrientation = CMultimonWallpaperState::GetImageOrientation(v14, v21, 0);
      v13 = v26;
      if ( ImageOrientation == 3 )
        *(_DWORD *)v10 = 5;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
    goto LABEL_22;
  if ( *(_DWORD *)v10 == 5
    && (*((_BYTE *)v13 + 32) || ImageOrientation == 3)
    && (*((int (__thiscall **)(HMONITOR *, unsigned __int16 *, int))*v9 + 4))(v9, v30, 260) >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_22;
    McTemplateU0zqq_EtwEventWriteTransfer(v30, v28, v29);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v15 = (*((int (__thiscall **)(HMONITOR *, unsigned __int16 *, int))*v9 + 4))(v9, v30, 260);
    v17 = (int *)v27;
    if ( v15 >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qz_EtwEventWriteTransfer(
        v16,
        (const EVENT_DESCRIPTOR *)Shell32_CDesktopWallpaper_WallpaperPosition_Info,
        *(_DWORD *)v27,
        v30);
    goto LABEL_23;
  }
LABEL_22:
  v17 = (int *)v27;
LABEL_23:
  CWallpaperRenderer::_DetermineImageScale(v26, v23, *v17, 0, (int *)&v28, (int *)&v29);
  DC = hWnd;
  if ( !hWnd )
  {
    DC = (HWND)GetDC(0);
    if ( !DC )
      return 0;
  }
  if ( (*((int (__thiscall **)(HMONITOR *, HWND, unsigned int, unsigned int, int, HBITMAP *, _DWORD))*v9 + 3))(
         v9,
         DC,
         v28,
         v29,
         1,
         v22,
         0) >= 0 )
    LOBYTE(v25) = 1;
  if ( DC != hWnd )
  {
    DesktopWindow = GetDesktopWindow();
    ReleaseDC(DesktopWindow, (HDC)DC);
  }
  return v25;
}
