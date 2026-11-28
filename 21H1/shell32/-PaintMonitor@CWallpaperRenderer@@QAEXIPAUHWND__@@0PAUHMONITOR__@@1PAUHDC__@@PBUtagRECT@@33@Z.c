/*
 * XREFs of ?PaintMonitor@CWallpaperRenderer@@QAEXIPAUHWND__@@0PAUHMONITOR__@@1PAUHDC__@@PBUtagRECT@@33@Z @ 0x69932A19
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QAEXPAUHWND__@@0PAUHDC__@@IPAPAUHMONITOR__@@PAUtagRECT@@@Z @ 0x6993287D (-PaintWallpaper@CWallpaperRenderer@@QAEXPAUHWND__@@0PAUHDC__@@IPAPAUHMONITOR__@@PAUtagRECT@@@Z.c)
 * Callees:
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AAE?AW4OCCLUDEDCONTENT@1@PAUHMONITOR__@@@Z @ 0x69917679 (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AAE-AW4OCCLUDEDCONTENT@1@PAUHMONITOR__@@@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x6992FD9A (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__.c)
 *     ?s_PaintWatermark@CDesktopWatermark@@SGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z @ 0x69932D37 (-s_PaintWatermark@CDesktopWatermark@@SGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SG_NXZ @ 0x69932DAA (-s_WantWatermark@CDesktopWatermark@@SG_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@ABEXPAUHDC__@@ABUtagRECT@@PAPAUHBITMAP__@@@Z @ 0x69C8E02C (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@ABEXPAUHDC__@@ABUtagRECT@@PAPAUHBITMAP__@@@.c)
 *     ?_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AAEJABUtagRECT@@@Z @ 0x69C8E3E3 (-_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AAEJABUtagRECT@@@Z.c)
 *     ?s_BitBltToScreen@CWallpaperRenderer@@SGXPAUHBITMAP__@@PAUHDC__@@ABUtagRECT@@2@Z @ 0x69C8F45B (-s_BitBltToScreen@CWallpaperRenderer@@SGXPAUHBITMAP__@@PAUHDC__@@ABUtagRECT@@2@Z.c)
 */

void __thiscall CWallpaperRenderer::PaintMonitor(
        CWallpaperRenderer *this,
        void *a2,
        HWND a3,
        HWND a4,
        HMONITOR a5,
        HMONITOR a6,
        HDC a7,
        struct tagRECT *a8,
        struct tagRECT *a9,
        const struct tagRECT *a10)
{
  struct tagRECT *v11; // esi
  int v12; // eax
  HGDIOBJ v13; // edi
  _RTL_CRITICAL_SECTION *v14; // esi
  char v15; // cl
  int SpinCount; // esi
  bool v17; // zf
  _RTL_CRITICAL_SECTION *v18; // esi
  HDC CompatibleDC; // eax
  LPCRITICAL_SECTION v20; // esi
  int v21; // eax
  HWND v22; // eax
  int v23; // edi
  int v24; // esi
  size_t v25; // [esp-4h] [ebp-240h]
  struct tagRECT *v26; // [esp+4h] [ebp-238h]
  int v27; // [esp+18h] [ebp-224h]
  HDC hdcSrc; // [esp+28h] [ebp-214h] BYREF
  char v29; // [esp+2Fh] [ebp-20Dh]
  _DWORD pvParam[6]; // [esp+30h] [ebp-20Ch] BYREF
  LOGFONTW lf; // [esp+48h] [ebp-1F4h] BYREF
  HGDIOBJ h; // [esp+22Ch] [ebp-10h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [esp+230h] [ebp-Ch] BYREF

  v11 = a8;
  v12 = *((_DWORD *)this + 2);
  v13 = a2;
  h = a2;
  if ( v12 && *(int *)(v12 + 304) >= 2 || GetSystemMetrics(67) )
  {
    v15 = 0;
    v17 = *((_DWORD *)this + (_DWORD)a2 + 13) == 0;
    v29 = 0;
  }
  else
  {
    v14 = (_RTL_CRITICAL_SECTION *)*((_DWORD *)this + 12);
    v15 = 1;
    v29 = 1;
    lpCriticalSection = v14;
    if ( !v14 )
    {
LABEL_31:
      v11 = a8;
      goto LABEL_7;
    }
    EnterCriticalSection(v14);
    SpinCount = v14[1].SpinCount;
    LeaveCriticalSection(lpCriticalSection);
    v15 = v29;
    v17 = SpinCount == 0;
    v11 = a8;
  }
  if ( !v17 )
    goto LABEL_7;
  v21 = v11->right - v11->left;
  hdcSrc = 0;
  v27 = v21;
  lpCriticalSection = (LPCRITICAL_SECTION)(v11->bottom - v11->top);
  v22 = (HWND)*((_DWORD *)this + 6);
  if ( !v22 )
  {
    v22 = a4;
    *((_DWORD *)this + 6) = a4;
  }
  if ( a3 == v22 && v15 )
  {
    if ( (CWallpaperRenderer::_GetPrimaryMonitorOcclusion(this, (int)a5) & 1) != 0 )
    {
      if ( CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperFromShellTask(this, v11) >= 0 )
      {
        v15 = v29;
        goto LABEL_7;
      }
    }
    else if ( !*((_DWORD *)this + 4)
           && CWallpaperRenderer::_LoadBitmapFromDiskCache(
                (int)this,
                (unsigned __int16 *)a2,
                __SPAIR64__((unsigned int)lpCriticalSection, v27),
                *((_DWORD *)this + 3),
                (HBITMAP *)&hdcSrc) >= 0 )
    {
      goto LABEL_28;
    }
  }
  CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(this, a7, v11, (HBITMAP *)&hdcSrc);
LABEL_28:
  v15 = v29;
  if ( !hdcSrc )
    goto LABEL_7;
  if ( v29 )
  {
    v23 = *((_DWORD *)this + 12);
    v24 = *((_DWORD *)this + 3);
    EnterCriticalSection((LPCRITICAL_SECTION)v23);
    *(_DWORD *)(v23 + 56) = hdcSrc;
    *(_DWORD *)(v23 + 44) = v27;
    *(_DWORD *)(v23 + 48) = lpCriticalSection;
    *(_DWORD *)(v23 + 52) = v24;
    LeaveCriticalSection((LPCRITICAL_SECTION)v23);
    v13 = h;
    v15 = v29;
    goto LABEL_31;
  }
  *((_DWORD *)this + (_DWORD)a2 + 13) = hdcSrc;
LABEL_7:
  if ( a7 )
  {
    if ( v15 )
    {
      v18 = (_RTL_CRITICAL_SECTION *)*((_DWORD *)this + 12);
      if ( v18 )
      {
        EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 12));
        h = (HGDIOBJ)v18[1].SpinCount;
        if ( h )
        {
          CompatibleDC = CreateCompatibleDC(0);
          hdcSrc = CompatibleDC;
          if ( CompatibleDC )
          {
            h = SelectObject(CompatibleDC, h);
            if ( h )
            {
              BitBlt(
                a7,
                a9->left,
                a9->top,
                a9->right - a9->left,
                a9->bottom - a9->top,
                hdcSrc,
                a9->left - a8->left,
                a9->top - a8->top,
                0xCC0020u);
              SelectObject(hdcSrc, h);
            }
            DeleteObject(hdcSrc);
          }
        }
        LeaveCriticalSection(v18);
      }
    }
    else if ( *((_DWORD *)this + (_DWORD)v13 + 13) )
    {
      CWallpaperRenderer::s_BitBltToScreen((HBITMAP)v11, (HDC)a9, (const struct tagRECT *)HIDWORD(v25), v26);
    }
    if ( CDesktopWatermark::s_WantWatermark() && (int)GetDpiForMonitor(a6, 0, &lpCriticalSection, &h) >= 0 )
    {
      v20 = lpCriticalSection;
      if ( *((LPCRITICAL_SECTION *)this + 2 * (_DWORD)v13 + 30) != lpCriticalSection )
      {
        LODWORD(v25) = 500;
        pvParam[0] = 504;
        memset(&pvParam[1], 0, v25);
        if ( SystemParametersInfoForDpi(0x29u, 0x1F8u, pvParam, 0, (UINT)v20) )
        {
          if ( *((_DWORD *)this + 2 * (_DWORD)v13 + 29) )
            DeleteObject(*((HGDIOBJ *)this + 2 * (_DWORD)v13 + 29));
          *((_DWORD *)this + 2 * (_DWORD)v13 + 29) = CreateFontIndirectW(&lf);
          *((_DWORD *)this + 2 * (_DWORD)v13 + 30) = lpCriticalSection;
        }
      }
      CDesktopWatermark::s_PaintWatermark(
        *((HDC *)this + 2 * (_DWORD)v13 + 29),
        (const struct tagRECT *)HIDWORD(v25),
        (HFONT)v26);
    }
  }
}
