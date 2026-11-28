/*
 * XREFs of ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180503F58
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x180502FC4 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 * Callees:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180097EB8 (IsWallpaperDisabledByTerminalServerClient.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0qz_EtwEventWriteTransfer @ 0x1802D062C (McTemplateU0qz_EtwEventWriteTransfer.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x180500880 (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x18050380C (-_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI.c)
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z @ 0x180503B40 (-_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z.c)
 *     McTemplateU0zqq_EtwEventWriteTransfer @ 0x180505208 (McTemplateU0zqq_EtwEventWriteTransfer.c)
 */

bool __fastcall CWallpaperRenderer::_GetWallpaperBitmap(
        CWallpaperRenderer *this,
        HDC a2,
        struct tagRECT *a3,
        enum DESKTOP_WALLPAPER_POSITION *a4,
        HBITMAP *a5)
{
  bool v5; // bl
  HDPA *v10; // rcx
  HMONITOR *EntryForMonitor; // rax
  __int64 v12; // rdi
  int ImageOrientation; // edx
  __int64 v14; // rcx
  int v15; // edx
  int v16; // ecx
  __int64 v17; // rcx
  HDC DC; // rsi
  HWND DesktopWindow; // rax
  int v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v23; // [rsp+4Ch] [rbp-B4h] BYREF
  wchar_t v24[264]; // [rsp+50h] [rbp-B0h] BYREF

  v5 = 0;
  *a5 = 0LL;
  if ( !(unsigned int)IsWallpaperDisabledByTerminalServerClient()
    && ((v10 = (HDPA *)*((_QWORD *)this + 2)) != 0LL
     && (EntryForMonitor = CMultimonWallpaperState::_GetEntryForMonitor(v10, a3)) != 0LL
     && (v12 = (unsigned __int64)EntryForMonitor & -(__int64)(*((_WORD *)EntryForMonitor + 20) != 0)) != 0
     || (v12 = *((_QWORD *)this + 1)) != 0)
    && (*(int (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v12 + 16LL))(v12, &v23, &v22) >= 0 )
  {
    ImageOrientation = 0;
    if ( (unsigned int)(*(_DWORD *)a4 - 3) <= 1 )
    {
      v14 = *((_QWORD *)this + 2);
      if ( v14 )
      {
        v21[0] = v23;
        v21[1] = v22;
        ImageOrientation = CMultimonWallpaperState::GetImageOrientation(v14, v21, 0);
        if ( ImageOrientation == 3 )
          *(_DWORD *)a4 = 5;
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_22;
    if ( *(_DWORD *)a4 == 5
      && (*((_BYTE *)this + 56) || ImageOrientation == 3)
      && (*(int (__fastcall **)(__int64, wchar_t *, __int64))(*(_QWORD *)v12 + 32LL))(v12, v24, 260LL) >= 0 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      {
LABEL_22:
        CWallpaperRenderer::_DetermineImageScale((__int64)this, a3, *(_DWORD *)a4, 0, (int *)&v23, (int *)&v22);
        DC = a2;
        if ( a2 || (DC = GetDC(0LL)) != 0LL )
        {
          v5 = (*(int (__fastcall **)(__int64, HDC, _QWORD, _QWORD, int, HBITMAP *, _QWORD))(*(_QWORD *)v12 + 24LL))(
                 v12,
                 DC,
                 v23,
                 v22,
                 1,
                 a5,
                 0LL) >= 0;
          if ( DC != a2 )
          {
            DesktopWindow = GetDesktopWindow();
            ReleaseDC(DesktopWindow, DC);
          }
        }
        return v5;
      }
      McTemplateU0zqq_EtwEventWriteTransfer(v16, v15, (unsigned int)v24, v23, v22);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0
      && (*(int (__fastcall **)(__int64, wchar_t *, __int64))(*(_QWORD *)v12 + 32LL))(v12, v24, 260LL) >= 0
      && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0qz_EtwEventWriteTransfer(v17, &Shell32_CDesktopWallpaper_WallpaperPosition_Info, *(_DWORD *)a4, v24);
    }
    goto LABEL_22;
  }
  return v5;
}
