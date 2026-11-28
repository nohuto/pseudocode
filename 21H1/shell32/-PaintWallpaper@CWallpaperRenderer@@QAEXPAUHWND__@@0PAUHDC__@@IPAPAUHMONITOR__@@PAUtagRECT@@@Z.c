/*
 * XREFs of ?PaintWallpaper@CWallpaperRenderer@@QAEXPAUHWND__@@0PAUHDC__@@IPAPAUHMONITOR__@@PAUtagRECT@@@Z @ 0x6993287D
 * Callers:
 *     ?PaintWallpaper@CDesktopWallpaper@@QAEXPAUHWND__@@0PAUHDC__@@IPAKPAUtagRECT@@@Z @ 0x699A3E17 (-PaintWallpaper@CDesktopWallpaper@@QAEXPAUHWND__@@0PAUHDC__@@IPAKPAUtagRECT@@@Z.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EAEJPAUHWND__@@IIJ@Z @ 0x69C8F9F0 (-v_WndProc@CBasicWallpaperWindow@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?PaintMonitor@CWallpaperRenderer@@QAEXIPAUHWND__@@0PAUHMONITOR__@@1PAUHDC__@@PBUtagRECT@@33@Z @ 0x69932A19 (-PaintMonitor@CWallpaperRenderer@@QAEXIPAUHWND__@@0PAUHMONITOR__@@1PAUHDC__@@PBUtagRECT@@33@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FlagImagesForRetranscode@CWallpaperRenderer@@AAEXXZ @ 0x69C8E774 (-_FlagImagesForRetranscode@CWallpaperRenderer@@AAEXXZ.c)
 *     _McTemplateU0qdddd_EtwEventWriteTransfer@28 @ 0x69C8FACE (_McTemplateU0qdddd_EtwEventWriteTransfer@28.c)
 */

void __thiscall CWallpaperRenderer::PaintWallpaper(
        CWallpaperRenderer *this,
        HWND hWnd,
        HWND a3,
        HDC hdc,
        unsigned int a5,
        HMONITOR *a6,
        struct tagRECT *a7)
{
  DWORD Layout; // ebx
  int v9; // edi
  int v10; // eax
  unsigned int v11; // ebx
  int StackCookie_4; // [esp+10h] [ebp-98h]
  DWORD l; // [esp+20h] [ebp-88h]
  tagPOINT lprcSrc; // [esp+24h] [ebp-84h] BYREF
  tagPOINT point; // [esp+2Ch] [ebp-7Ch] BYREF
  tagPOINT v17; // [esp+34h] [ebp-74h] BYREF
  tagRECT rcDst; // [esp+3Ch] [ebp-6Ch] BYREF
  tagRECT Rect; // [esp+4Ch] [ebp-5Ch] BYREF
  tagRECT v20; // [esp+5Ch] [ebp-4Ch] BYREF
  tagMONITORINFO mi; // [esp+6Ch] [ebp-3Ch] BYREF
  tagRECT rect; // [esp+94h] [ebp-14h] BYREF

  if ( *((_BYTE *)this + 35) )
  {
    CWallpaperRenderer::_FlagImagesForRetranscode(this);
    *((_BYTE *)this + 35) = 0;
  }
  Layout = GetLayout(hdc);
  l = Layout;
  GetWindowOrgEx(hdc, &point);
  GetWindowRect(hWnd, &Rect);
  v9 = Rect.top + point.y;
  v17.x = 0;
  v17.y = 0;
  StackCookie_4 = 0;
  if ( Layout == -1
    || (Layout & 1) == 0
    || (StackCookie_4 = 1,
        GetViewportOrgEx(hdc, &v17),
        GetClipBox(hdc, &rcDst),
        lprcSrc.x = rcDst.right,
        lprcSrc.y = rcDst.top,
        LPtoDP(hdc, &lprcSrc, 1),
        SetLayout(hdc, Layout & 0xFFFFFFFE),
        GetObjectType(hdc) == 3) )
  {
    v10 = point.x + Rect.left;
  }
  else
  {
    SetViewportOrgEx(hdc, lprcSrc.x + 1, v17.y, 0);
    v10 = Rect.right + rcDst.left - point.x - rcDst.right;
  }
  SetWindowOrgEx(hdc, v10, v9, 0);
  GetClipBox(hdc, &rect);
  v11 = 0;
  if ( a5 )
  {
    lprcSrc.x = (LONG)a7;
    do
    {
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 0x24u);
      if ( GetMonitorInfoW(a6[v11], &mi) && IntersectRect(&rcDst, &mi.rcMonitor, &rect) )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0qdddd_EtwEventWriteTransfer(v11, rcDst.left, rcDst.top, rcDst.right, rcDst.bottom);
        if ( a7 )
          CopyRect(&v20, (const RECT *)lprcSrc.x);
        else
          CopyRect(&v20, &mi.rcMonitor);
        CWallpaperRenderer::PaintMonitor(this, v11, hWnd, a3, *a6, a6[v11], hdc, &mi.rcMonitor, &rcDst, &v20);
      }
      lprcSrc.x += 16;
      ++v11;
    }
    while ( v11 < a5 );
  }
  if ( StackCookie_4 )
  {
    SetViewportOrgEx(hdc, v17.x, v17.y, 0);
    SetLayout(hdc, l);
  }
  SetWindowOrgEx(hdc, point.x, point.y, 0);
}
