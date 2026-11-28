/*
 * XREFs of ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180095CF8 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x1804D0100 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x1805880F4 (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z @ 0x180589248 (-_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z.c)
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x180589464 (-_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ.c)
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x1805897C4 (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180589F8C (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     McTemplateU0zqqq_EtwEventWriteTransfer @ 0x18058A444 (McTemplateU0zqqq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CSlideshowWorker::StartupWorkItem(
        CSlideshowWorker *this,
        unsigned int *a2,
        char a3,
        struct CSetSlideshowState *a4)
{
  const unsigned __int16 *v8; // rdx
  int v9; // ecx
  int v10; // esi

  *a2 = 0;
  v10 = CSlideshowSettings::Load((CSlideshowWorker *)((char *)this + 16), a4 == 0LL);
  if ( v10 < 0 )
    goto LABEL_18;
  if ( a4 )
  {
    v10 = CSlideshowWorker::_SetSlideshow(this, a4);
    *((_DWORD *)this + 11) = 4;
  }
  if ( v10 < 0 || a4 && *((_QWORD *)a4 + 1) || !CSlideshowWorker::_IsCurrentWallpaperInFileSource(this) )
  {
    *a2 = 10;
  }
  else if ( !a3 )
  {
    *a2 = CSlideshowWorker::_GetNextTimerDuration(this);
  }
  if ( v10 < 0 )
    goto LABEL_18;
  if ( *((_DWORD *)this + 6) && (*((_BYTE *)this + 48) & 1) == 0 )
    *((_BYTE *)this + 608) = UpdateWallpaperTransition(0, 0LL) >= 0;
  if ( a4 )
  {
    v8 = (const unsigned __int16 *)*((_QWORD *)a4 + 1);
    if ( v8 )
      CSlideshowWorker::_AdvanceSlideshowToWallpaper(this, v8);
LABEL_18:
    if ( a4 )
      CSetSlideshowState::`scalar deleting destructor'(a4);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zqqq_EtwEventWriteTransfer(
      v9,
      (_DWORD)v8,
      (unsigned int)L"CSlideshowWorker::StartupWorkItem",
      v10,
      *a2,
      a3);
  return (unsigned int)v10;
}
