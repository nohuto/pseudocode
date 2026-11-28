/*
 * XREFs of ?StartupWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF80B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@CSlideshowSettings@@QAEJ_N@Z @ 0x6991681D (-Load@CSlideshowSettings@@QAEJ_N@Z.c)
 *     ?UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z @ 0x69C659D0 (-UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z.c)
 *     ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AAEXPBG@Z @ 0x69CF8537 (-_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AAEXPBG@Z.c)
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AAEKXZ @ 0x69CF86F7 (-_GetNextTimerDuration@CSlideshowWorker@@AAEKXZ.c)
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AAE_NXZ @ 0x69CF89AA (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AAE_NXZ.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AAEJPAVCSetSlideshowState@@@Z @ 0x69CF8F69 (-_SetSlideshow@CSlideshowWorker@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     _McTemplateU0zqqq_EtwEventWriteTransfer@24 @ 0x69CF9312 (_McTemplateU0zqqq_EtwEventWriteTransfer@24.c)
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 */

int __thiscall CSlideshowWorker::StartupWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3, LPCWSTR *lpMem)
{
  int v5; // ebx
  CFileSource *v6; // ecx
  HANDLE ProcessHeap; // eax

  *a2 = 0;
  v5 = CSlideshowSettings::Load((CSlideshowWorker *)((char *)this + 12), lpMem == 0);
  if ( v5 < 0 )
    goto LABEL_18;
  if ( lpMem )
  {
    v5 = CSlideshowWorker::_SetSlideshow(this, (struct CSetSlideshowState *)lpMem);
    *((_DWORD *)this + 8) = 4;
  }
  if ( v5 < 0 || lpMem && lpMem[1] || !CSlideshowWorker::_IsCurrentWallpaperInFileSource(this) )
  {
    *a2 = 10;
  }
  else if ( !a3 )
  {
    *a2 = CSlideshowWorker::_GetNextTimerDuration(this);
  }
  if ( v5 < 0 )
    goto LABEL_18;
  if ( *((_DWORD *)this + 5) && (*((_BYTE *)this + 36) & 1) == 0 )
    *((_BYTE *)this + 576) = UpdateWallpaperTransition(0, 0) >= 0;
  if ( lpMem )
  {
    if ( lpMem[1] )
      CSlideshowWorker::_AdvanceSlideshowToWallpaper(this, lpMem[1]);
LABEL_18:
    if ( lpMem )
    {
      v6 = (CFileSource *)*lpMem;
      *lpMem = 0;
      if ( v6 )
        CFileSource::Release(v6);
      CoTaskMemFree((LPVOID)lpMem[1]);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, lpMem);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zqqq_EtwEventWriteTransfer(L"CSlideshowWorker::StartupWorkItem", v5, *a2, a3);
  return v5;
}
