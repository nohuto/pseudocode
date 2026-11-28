/*
 * XREFs of ?SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z @ 0x1802F1108
 * Callers:
 *     ?s_AltTabProxyWndProc@FullscreenCXHExperienceManagerBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802F2050 (-s_AltTabProxyWndProc@FullscreenCXHExperienceManagerBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HICONFromBitmap@FullscreenCXHExperienceManagerBase@@CAPEAUHICON__@@PEAUHBITMAP__@@@Z @ 0x1802F0E58 (-HICONFromBitmap@FullscreenCXHExperienceManagerBase@@CAPEAUHICON__@@PEAUHBITMAP__@@@Z.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x180400440 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::SetDefaultIconForProxyWindowThumbnail(HWND hWnd)
{
  HMONITOR v2; // rax
  int DpiForMonitor; // ebx
  __int64 v4; // rdx
  int ImmersiveIcon; // eax
  unsigned int v7; // edi
  HGDIOBJ v8; // rbx
  HICON v9; // rax
  unsigned int v10; // [rsp+28h] [rbp-28h]
  HGDIOBJ ho[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  POINT pt; // [rsp+78h] [rbp+28h] BYREF
  char v14; // [rsp+80h] [rbp+30h] BYREF
  struct tagSIZE v15; // [rsp+88h] [rbp+38h]

  ho[1] = (HGDIOBJ)-2LL;
  pt = 0LL;
  v2 = MonitorFromPoint(0LL, 1u);
  if ( !v2 )
  {
    DpiForMonitor = -2147418113;
    v4 = 330LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)DpiForMonitor);
    return (unsigned int)DpiForMonitor;
  }
  DpiForMonitor = GetDpiForMonitor(v2, 0LL, &pt, &v14);
  if ( DpiForMonitor < 0 )
  {
    v4 = 333LL;
    goto LABEL_3;
  }
  v15.cx = GetSystemMetrics(11);
  v15.cy = GetSystemMetrics(12);
  LOBYTE(v10) = 0;
  ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                    *(ImmersiveIcons **)&v15,
                    v15,
                    v15,
                    0LL,
                    pt.x,
                    v10,
                    (bool)L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
                    (const unsigned __int16 *)ho,
                    0LL);
  v7 = ImmersiveIcon;
  v8 = ho[0];
  if ( ImmersiveIcon == -2147023564 )
    goto LABEL_11;
  if ( ImmersiveIcon >= 0 )
  {
    v9 = FullscreenCXHExperienceManagerBase::HICONFromBitmap((HBITMAP)ho[0]);
    if ( v9 )
      SendMessageW(hWnd, 0x80u, 0LL, (LPARAM)v9);
LABEL_11:
    v7 = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x158,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    (const char *)(unsigned int)ImmersiveIcon);
LABEL_12:
  if ( v8 )
    DeleteObject(v8);
  return v7;
}
