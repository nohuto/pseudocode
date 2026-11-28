/*
 * XREFs of ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440
 * Callers:
 *     ?SessionChanged@CSlideshow@@QAEXI@Z @ 0x698F7F99 (-SessionChanged@CSlideshow@@QAEXI@Z.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AAEXXZ @ 0x6996216C (-_FullyInitializeSlideshow@CDesktopWallpaper@@AAEXXZ.c)
 *     ?HandleDisplayChangeMessage@CDesktopWallpaper@@QAEJXZ @ 0x6996244D (-HandleDisplayChangeMessage@CDesktopWallpaper@@QAEJXZ.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QAEJIIJ@Z @ 0x69C88D24 (-HandleSlideshowMessage@CDesktopWallpaper@@QAEJIIJ@Z.c)
 *     ?_SetPosition@CDesktopWallpaper@@AAEJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C89F4F (-_SetPosition@CDesktopWallpaper@@AAEJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AAEJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x69C8A05C (-_SetSlideshowOptions@CDesktopWallpaper@@AAEJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?OnEnable@CSlideshow@@QAEXIJ@Z @ 0x69CF7BD2 (-OnEnable@CSlideshow@@QAEXIJ@Z.c)
 *     ?SetSlideshow@CSlideshow@@QAEJPAVCFileSource@@PAG@Z @ 0x69CF8029 (-SetSlideshow@CSlideshow@@QAEJPAVCFileSource@@PAG@Z.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QAEJ_N@Z @ 0x6991681D (-Load@CSlideshowSettings@@QAEJ_N@Z.c)
 *     ?_GetWorker@CSlideshow@@AAEPAVCSlideshowWorker@@XZ @ 0x6995E6ED (-_GetWorker@CSlideshow@@AAEPAVCSlideshowWorker@@XZ.c)
 *     ?_UninstallFileChangeNotification@CSlideshow@@AAEXXZ @ 0x6995E6F9 (-_UninstallFileChangeNotification@CSlideshow@@AAEXXZ.c)
 *     ?GetIsEnabled@CSlideshowSettings@@QBEJHPAH@Z @ 0x6995E718 (-GetIsEnabled@CSlideshowSettings@@QBEJHPAH@Z.c)
 *     ?GetFileSource@CSetSlideshowState@@QAE_NPAPAVCFileSource@@@Z @ 0x69CF7958 (-GetFileSource@CSetSlideshowState@@QAE_NPAPAVCFileSource@@@Z.c)
 *     ?Release@CSlideshowWorker@@QAEKXZ @ 0x69CF7ED7 (-Release@CSlideshowWorker@@QAEKXZ.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AAEXPAVCFileSource@@@Z @ 0x69CF8944 (-_InstallFileChangeNotification@CSlideshow@@AAEXPAVCFileSource@@@Z.c)
 *     ?_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z @ 0x69CF8B4B (-_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AAEXXZ @ 0x69CF8FEF (-_StopWorkerThread@CSlideshow@@AAEXXZ.c)
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 *     ?Apply@CSlideshowSettings@@QAEJ_N@Z @ 0x69CFACB8 (-Apply@CSlideshowSettings@@QAEJ_N@Z.c)
 *     ?SetFileSource@CSlideshowSettings@@QAEJPAVCFileSource@@@Z @ 0x69CFAED1 (-SetFileSource@CSlideshowSettings@@QAEJPAVCFileSource@@@Z.c)
 */

int __thiscall CSlideshow::_Refresh(HWND *this, struct CSetSlideshowState *lpMem)
{
  struct CSetSlideshowState *v3; // edi
  char v4; // al
  struct CFileSource *v5; // ebx
  int v6; // esi
  CFileSource *v7; // ecx
  int v8; // ecx
  int IsEnabled; // eax
  struct CFileSource *v10; // eax
  struct CFileSource *Worker; // eax
  CFileSource *v12; // ecx
  HANDLE ProcessHeap; // eax
  UINT_PTR v15; // [esp-4h] [ebp-34h]
  struct CFileSource *v17; // [esp+10h] [ebp-20h] BYREF
  int v18; // [esp+14h] [ebp-1Ch] BYREF
  int v19; // [esp+18h] [ebp-18h]
  int v20; // [esp+1Ch] [ebp-14h]
  struct CFileSource *v21; // [esp+20h] [ebp-10h]
  int v22; // [esp+24h] [ebp-Ch]
  int v23; // [esp+28h] [ebp-8h]
  int v24; // [esp+2Ch] [ebp-4h]

  CSlideshow::_UninstallFileChangeNotification((CSlideshow *)this);
  v3 = lpMem;
  v4 = (_BYTE)this[7] & 0x2B;
  v5 = (struct CFileSource *)(v4 == 0);
  v17 = v5;
  v6 = 0;
  if ( v4 )
    goto LABEL_19;
  if ( lpMem )
  {
    v5 = (struct CFileSource *)(*(_DWORD *)lpMem != 0);
    if ( *(_DWORD *)lpMem )
    {
      if ( !CSetSlideshowState::GetFileSource(lpMem, &v17) )
        goto LABEL_19;
      CSlideshow::_InstallFileChangeNotification((CSlideshow *)this, v17);
      v7 = v17;
      goto LABEL_17;
    }
    v19 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v18 = 1800000;
    v20 = 1000;
    v6 = CSlideshowSettings::Load((CSlideshowSettings *)&v18, 0);
    if ( v6 >= 0 )
    {
      CSlideshowSettings::SetFileSource((CSlideshowSettings *)&v18, 0);
      v23 = 4;
      CSlideshowSettings::Apply((CSlideshowSettings *)&v18, 0);
    }
    v7 = v21;
    if ( v21 )
LABEL_17:
      CFileSource::Release(v7);
  }
  else
  {
    v19 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v18 = 1800000;
    v20 = 1000;
    v6 = CSlideshowSettings::Load((CSlideshowSettings *)&v18, 1);
    if ( v6 >= 0 )
    {
      IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowSettings *)&v18, v8, (int *)&v17);
      v5 = v17;
      v6 = IsEnabled;
      if ( IsEnabled >= 0 )
      {
        if ( v17 )
        {
          v10 = v21;
          if ( !v21 )
            goto LABEL_18;
          _InterlockedIncrement((volatile signed __int32 *)v21);
          CSlideshow::_InstallFileChangeNotification((CSlideshow *)this, v10);
          CFileSource::Release(v21);
        }
      }
    }
    if ( v21 )
    {
      v7 = v21;
      goto LABEL_17;
    }
  }
LABEL_18:
  if ( v6 < 0 )
    goto LABEL_25;
LABEL_19:
  Worker = CSlideshow::_GetWorker((CSlideshow *)this);
  v17 = Worker;
  if ( v5 )
  {
    if ( Worker )
    {
      LODWORD(v15) = this[4];
      KillTimer(this[3], v15);
      v18 = (int)CSlideshowWorker::RefreshWorkItem;
      v19 = 0;
      v20 = 0;
      v21 = 0;
      v3 = lpMem;
      v6 = CSlideshow::_QueueWorkItem(lpMem, 0, (char)CSlideshowWorker::RefreshWorkItem, 0, 0, 0);
      CSlideshowWorker::Release(v17);
    }
    else
    {
      v19 = 0;
      v20 = 0;
      v21 = 0;
      v18 = (int)CSlideshowWorker::StartupWorkItem;
      v3 = lpMem;
      v6 = CSlideshow::_QueueWorkItem(lpMem, 0, (char)CSlideshowWorker::StartupWorkItem, 0, 0, 0);
    }
LABEL_25:
    if ( v5 && v6 >= 0 )
      return v6;
    goto LABEL_27;
  }
  if ( Worker )
  {
    LODWORD(v15) = this[4];
    KillTimer(this[3], v15);
    v6 = 0;
    CSlideshow::_StopWorkerThread((CSlideshow *)this);
    CSlideshowWorker::Release(v17);
  }
LABEL_27:
  if ( v3 )
  {
    v12 = *(CFileSource **)v3;
    *(_DWORD *)v3 = 0;
    if ( v12 )
      CFileSource::Release(v12);
    CoTaskMemFree(*((LPVOID *)v3 + 1));
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
  }
  return v6;
}
