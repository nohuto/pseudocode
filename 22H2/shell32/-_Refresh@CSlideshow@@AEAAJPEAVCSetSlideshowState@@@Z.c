/*
 * XREFs of ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180095F04
 * Callers:
 *     ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x1800279B0 (-SessionChanged@CSlideshow@@QEAAX_K@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800881C0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x18011313C (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1804F5464 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804F6EE0 (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1804F7054 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z @ 0x180588C14 (-SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180095CF8 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x180096320 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x180096340 (-_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ.c)
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x180096370 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x1805880F4 (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x180588A88 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x180589730 (-_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1805899EC (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x18058A040 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18058AC94 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x18058BFCC (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x18058C2A0 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 */

__int64 __fastcall CSlideshow::_Refresh(CSlideshow *this, struct CFileSource **a2)
{
  char v4; // r8
  int IsEnabled; // ebx
  unsigned int v6; // edx
  CFileSource *v7; // rsi
  struct CSlideshowWorker *Worker; // rax
  CSlideshowWorker *v9; // rsi
  CFileSource *v11; // rcx
  struct CFileSource *v12; // rcx
  __int64 v13; // [rsp+28h] [rbp-49h] BYREF
  int v14; // [rsp+30h] [rbp-41h]
  struct CFileSource *v15; // [rsp+38h] [rbp-39h]
  __int64 v16; // [rsp+40h] [rbp-31h]
  int v17; // [rsp+48h] [rbp-29h]
  __int64 v18; // [rsp+50h] [rbp-21h] BYREF
  int v19; // [rsp+58h] [rbp-19h]
  CFileSource *v20; // [rsp+60h] [rbp-11h]
  __int64 v21; // [rsp+68h] [rbp-9h]
  int v22; // [rsp+70h] [rbp-1h]
  __int128 v23; // [rsp+78h] [rbp+7h] BYREF
  struct CFileSource *v24; // [rsp+88h] [rbp+17h]
  __int128 v25; // [rsp+98h] [rbp+27h] BYREF
  struct CFileSource *v26; // [rsp+A8h] [rbp+37h]
  int v27; // [rsp+D8h] [rbp+67h] BYREF

  CSlideshow::_UninstallFileChangeNotification(this);
  v4 = *((_BYTE *)this + 56) & 0x2B;
  IsEnabled = 0;
  v27 = v4 == 0;
  if ( v4 )
    goto LABEL_9;
  if ( a2 )
  {
    v12 = *a2;
    v27 = *a2 != 0LL;
    if ( v12 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v12);
      v7 = *a2;
      if ( !*a2 )
        goto LABEL_9;
      CSlideshow::_InstallFileChangeNotification(this, *a2);
LABEL_15:
      v11 = v7;
LABEL_20:
      CFileSource::Release(v11);
      goto LABEL_8;
    }
    v18 = 1800000LL;
    v19 = 1000;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0;
    IsEnabled = CSlideshowSettings::Load((CSlideshowSettings *)&v18, 0);
    if ( IsEnabled >= 0 )
    {
      CSlideshowSettings::SetFileSource((CSlideshowSettings *)&v18, 0LL);
      HIDWORD(v21) = 4;
      CSlideshowSettings::Apply((CSlideshowSettings *)&v18, 0);
    }
    v11 = v20;
    if ( v20 )
      goto LABEL_20;
  }
  else
  {
    v13 = 1800000LL;
    v14 = 1000;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0;
    IsEnabled = CSlideshowSettings::Load((CSlideshowSettings *)&v13, 1);
    if ( IsEnabled < 0
      || (IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowSettings *)&v13, v6, &v27), IsEnabled < 0)
      || !v27 )
    {
      v7 = v15;
      goto LABEL_7;
    }
    if ( v15 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v15);
      v7 = v15;
      CSlideshow::_InstallFileChangeNotification(this, v15);
      CFileSource::Release(v7);
LABEL_7:
      if ( !v7 )
        goto LABEL_8;
      goto LABEL_15;
    }
  }
LABEL_8:
  if ( IsEnabled < 0 )
    goto LABEL_28;
LABEL_9:
  Worker = CSlideshow::_GetWorker(this);
  v9 = Worker;
  if ( v27 )
  {
    if ( Worker )
    {
      KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
      LODWORD(v15) = 0;
      v25 = (unsigned __int64)CSlideshowWorker::RefreshWorkItem;
      v26 = v15;
      IsEnabled = CSlideshow::_QueueWorkItem(this, &v25, a2, 0LL, CSlideshowWorker::RefreshWorkItem, 0LL, v15);
      CSlideshowWorker::Release(v9);
    }
    else
    {
      LODWORD(v15) = 0;
      v23 = (unsigned __int64)CSlideshowWorker::StartupWorkItem;
      v24 = v15;
      IsEnabled = CSlideshow::_QueueWorkItem(this, &v23, a2, 0LL, CSlideshowWorker::StartupWorkItem, 0LL, v15);
    }
LABEL_28:
    if ( v27 && IsEnabled >= 0 )
      return (unsigned int)IsEnabled;
    goto LABEL_12;
  }
  if ( Worker )
  {
    KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
    IsEnabled = 0;
    CSlideshow::_StopWorkerThread(this);
    CSlideshowWorker::Release(v9);
  }
LABEL_12:
  if ( a2 )
    CSetSlideshowState::`scalar deleting destructor'((CSetSlideshowState *)a2, v6);
  return (unsigned int)IsEnabled;
}
