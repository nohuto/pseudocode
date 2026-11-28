/*
 * XREFs of ?GetMonitorRects@@YGHPAUHMONITOR__@@PAUtagRECT@@H@Z @ 0x69915CE7
 * Callers:
 *     ?_Init@CShellExecute@@AAEJPAU_SHELLEXECUTEINFOW@@@Z @ 0x69905D2C (-_Init@CShellExecute@@AAEJPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QAEXPAUHMONITOR__@@@Z @ 0x699159D5 (-SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QAEXPAUHMONITOR__@@@Z.c)
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IAE_NIPAUtagRECT@@@Z @ 0x69915BD3 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IAE_NIPAUtagRECT@@@Z.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x69916DC0 (-RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z.c)
 *     ?PopulateHostShellExecuteRequest@@YG?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@ABU_SHELLEXECUTEINFOW@@@Z @ 0x699846E7 (-PopulateHostShellExecuteRequest@@YG-AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AB.c)
 *     ?GetMonitorRectAt@CMultimonWallpaperState@@QAE_NHPAUtagRECT@@@Z @ 0x69C8C471 (-GetMonitorRectAt@CMultimonWallpaperState@@QAE_NHPAUtagRECT@@@Z.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QAEJPBGPAGI@Z @ 0x69C8D37C (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QAEJPBGPAGI@Z.c)
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IAEPAVCMultimonWallpaperEntry@1@PBUtagRECT@@@Z @ 0x69C8E8E5 (-_GetEntryForMonitor@CMultimonWallpaperState@@IAEPAVCMultimonWallpaperEntry@1@PBUtagRECT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetMonitorRects@<eax>(tagRECT *a1@<edx>, HMONITOR a2@<ecx>, HMONITOR a3, struct tagRECT *a4, int a5)
{
  RECT *p_rcWork; // eax
  int SystemMetrics; // esi
  int v9; // eax
  tagMONITORINFO mi; // [esp+Ch] [ebp-30h] BYREF

  mi.cbSize = 40;
  if ( a2 && GetMonitorInfoW(a2, &mi) )
  {
    if ( a1 )
    {
      p_rcWork = &mi.rcWork;
      if ( !a3 )
        p_rcWork = &mi.rcMonitor;
      CopyRect(a1, p_rcWork);
    }
    return 1;
  }
  else
  {
    if ( a1 )
    {
      SystemMetrics = GetSystemMetrics(1);
      v9 = GetSystemMetrics(0);
      SetRect(a1, 0, 0, v9, SystemMetrics);
    }
    return 0;
  }
}
