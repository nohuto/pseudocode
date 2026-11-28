/*
 * XREFs of ?s_PaintWatermark@CDesktopWatermark@@SGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z @ 0x69932D37
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QAEXIPAUHWND__@@0PAUHMONITOR__@@1PAUHDC__@@PBUtagRECT@@33@Z @ 0x69932A19 (-PaintMonitor@CWallpaperRenderer@@QAEXIPAUHWND__@@0PAUHMONITOR__@@1PAUHDC__@@PBUtagRECT@@33@Z.c)
 * Callees:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z @ 0x69932E30 (-s_DesktopBuildPaint@CDesktopWatermark@@CGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_GetSafeModeString@CDesktopWatermark@@CGXPAGI@Z @ 0x69C6B4BF (-s_GetSafeModeString@CDesktopWatermark@@CGXPAGI@Z.c)
 *     ?s_IsTSExcludeDesktopVersionSet@CDesktopWatermark@@CG_NXZ @ 0x69C6B68E (-s_IsTSExcludeDesktopVersionSet@CDesktopWatermark@@CG_NXZ.c)
 *     _SHExtTextOutW@32 @ 0x69CB0769 (_SHExtTextOutW@32.c)
 */

void __userpurge CDesktopWatermark::s_PaintWatermark(
        int *a1@<edx>,
        HDC a2@<ecx>,
        HDC h,
        const struct tagRECT *a4,
        HFONT a5)
{
  HGDIOBJ v7; // eax
  void *v8; // ebx
  unsigned int v9; // kr04_4
  unsigned int v10; // kr0C_4
  unsigned int v11; // kr10_4
  unsigned int v12; // kr14_4
  unsigned int v13; // kr18_4
  unsigned __int16 *v14; // [esp+0h] [ebp-5B4h]
  HFONT v15; // [esp+4h] [ebp-5B0h]
  COLORREF color; // [esp+Ch] [ebp-5A8h]
  int mode; // [esp+10h] [ebp-5A4h]
  tagSIZE psizl; // [esp+18h] [ebp-59Ch] BYREF
  WCHAR String[644]; // [esp+20h] [ebp-594h] BYREF
  WCHAR Buffer[66]; // [esp+528h] [ebp-8Ch] BYREF

  if ( GetSystemMetrics(67) )
  {
    CDesktopWatermark::s_GetSafeModeString(v14, (unsigned int)v15);
    Buffer[0] = 0;
    LoadStringW(g_hinst, 0x8141u, Buffer, 64);
    v7 = 0;
    if ( h )
      v7 = SelectObject(a2, h);
    v8 = v7;
    GetTextExtentPoint32W(a2, String, wcslen(String), &psizl);
    mode = SetBkMode(a2, 1);
    color = SetTextColor(a2, 0xFFFFFFu);
    v9 = wcslen(String);
    SHExtTextOutW(a2, (a1[2] + *a1 - psizl.cx) / 2, a1[1], 0, 0, String, v9, v9);
    GetTextExtentPoint32W(a2, Buffer, wcslen(Buffer), &psizl);
    v10 = wcslen(Buffer);
    SHExtTextOutW(a2, *a1, a1[1], 0, 0, Buffer, v10, v10);
    v11 = wcslen(Buffer);
    SHExtTextOutW(a2, a1[2] - psizl.cx, a1[1], 0, 0, Buffer, v11, v11);
    v12 = wcslen(Buffer);
    SHExtTextOutW(a2, a1[2] - psizl.cx, a1[3] - psizl.cy - 1, 0, 0, Buffer, v12, v12);
    v13 = wcslen(Buffer);
    SHExtTextOutW(a2, *a1, a1[3] - psizl.cy - 1, 0, 0, Buffer, v13, v13);
    SetBkMode(a2, mode);
    SetTextColor(a2, color);
    if ( v8 )
      SelectObject(a2, v8);
  }
  else if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) || !CDesktopWatermark::s_IsTSExcludeDesktopVersionSet() )
  {
    CDesktopWatermark::s_DesktopBuildPaint(h, (const struct tagRECT *)v14, v15);
  }
}
