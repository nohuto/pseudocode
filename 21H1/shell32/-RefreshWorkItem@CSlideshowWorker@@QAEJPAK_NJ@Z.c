/*
 * XREFs of ?RefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@CSlideshowSettings@@QAEJ_N@Z @ 0x6991681D (-Load@CSlideshowSettings@@QAEJ_N@Z.c)
 *     ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AAEXPBG@Z @ 0x69CF8537 (-_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AAEXPBG@Z.c)
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AAEKXZ @ 0x69CF86F7 (-_GetNextTimerDuration@CSlideshowWorker@@AAEKXZ.c)
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AAE_NXZ @ 0x69CF89AA (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AAE_NXZ.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AAEJPAVCSetSlideshowState@@@Z @ 0x69CF8F69 (-_SetSlideshow@CSlideshowWorker@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SGJPAGK@Z @ 0x69CF903A (-s_GetCurrentWallpaper@CSlideshow@@SGJPAGK@Z.c)
 *     _McTemplateU0zqqq_EtwEventWriteTransfer@24 @ 0x69CF9312 (_McTemplateU0zqqq_EtwEventWriteTransfer@24.c)
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 *     ?Release@CWallpaperCollection@@QAEKXZ @ 0x69CF9A05 (-Release@CWallpaperCollection@@QAEKXZ.c)
 */

int __thiscall CSlideshowWorker::RefreshWorkItem(
        CWallpaperCollection **this,
        unsigned int *a2,
        char a3,
        LPCWSTR *lpMem)
{
  int v5; // ebx
  CWallpaperCollection *v6; // ecx
  CFileSource *v7; // ecx
  HANDLE ProcessHeap; // eax
  unsigned __int16 *v10; // [esp+0h] [ebp-Ch]
  unsigned int v11; // [esp+4h] [ebp-8h]

  *a2 = 0;
  v5 = CSlideshowSettings::Load((CSlideshowSettings *)(this + 3), lpMem == 0);
  if ( v5 >= 0 )
  {
    if ( lpMem )
    {
      v5 = CSlideshowWorker::_SetSlideshow((CSlideshowWorker *)this, (struct CSetSlideshowState *)lpMem);
      this[8] = (CWallpaperCollection *)4;
    }
    if ( v5 < 0 || lpMem && lpMem[1] || !CSlideshowWorker::_IsCurrentWallpaperInFileSource((CSlideshowWorker *)this) )
    {
      *a2 = 10;
      *((_WORD *)this + 24) = 0;
    }
    else if ( !a3 && CSlideshow::s_GetCurrentWallpaper(v10, v11) >= 0 )
    {
      *a2 = CSlideshowWorker::_GetNextTimerDuration((CSlideshowWorker *)this);
    }
  }
  v6 = this[143];
  this[143] = 0;
  if ( v6 )
    CWallpaperCollection::Release(v6);
  if ( v5 >= 0 )
  {
    if ( !lpMem )
      goto LABEL_22;
    if ( lpMem[1] )
      CSlideshowWorker::_AdvanceSlideshowToWallpaper((CSlideshowWorker *)this, lpMem[1]);
  }
  if ( lpMem )
  {
    v7 = (CFileSource *)*lpMem;
    *lpMem = 0;
    if ( v7 )
      CFileSource::Release(v7);
    CoTaskMemFree((LPVOID)lpMem[1]);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
LABEL_22:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zqqq_EtwEventWriteTransfer(L"CSlideshowWorker::RefreshWorkItem", v5, *a2, a3);
  return v5;
}
