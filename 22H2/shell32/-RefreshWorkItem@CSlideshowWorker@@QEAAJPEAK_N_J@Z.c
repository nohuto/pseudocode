/*
 * XREFs of ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588970
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180095CF8 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x1805880AC (--$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x1805880F4 (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z @ 0x180589248 (-_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z.c)
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x180589464 (-_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ.c)
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x1805897C4 (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180589F8C (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x18058A0B0 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 *     McTemplateU0zqqq_EtwEventWriteTransfer @ 0x18058A444 (McTemplateU0zqqq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CSlideshowWorker::RefreshWorkItem(
        CSlideshowWorker *this,
        unsigned int *a2,
        char a3,
        struct CSetSlideshowState *a4)
{
  int v8; // esi
  unsigned int v9; // edx
  const unsigned __int16 *v10; // rdx
  int v11; // ecx

  *a2 = 0;
  v8 = CSlideshowSettings::Load((CSlideshowWorker *)((char *)this + 16), a4 == 0LL);
  if ( v8 >= 0 )
  {
    if ( a4 )
    {
      v8 = CSlideshowWorker::_SetSlideshow(this, a4);
      *((_DWORD *)this + 11) = 4;
    }
    if ( v8 < 0 || a4 && *((_QWORD *)a4 + 1) || !CSlideshowWorker::_IsCurrentWallpaperInFileSource(this) )
    {
      *a2 = 10;
      *((_WORD *)this + 36) = 0;
    }
    else if ( !a3 && (int)CSlideshow::s_GetCurrentWallpaper((unsigned __int16 *)this + 36, v9) >= 0 )
    {
      *a2 = CSlideshowWorker::_GetNextTimerDuration(this);
    }
  }
  SafeRelease<CWallpaperCollection>((CWallpaperCollection **)this + 75);
  if ( v8 >= 0 )
  {
    if ( !a4 )
      goto LABEL_18;
    v10 = (const unsigned __int16 *)*((_QWORD *)a4 + 1);
    if ( v10 )
      CSlideshowWorker::_AdvanceSlideshowToWallpaper(this, v10);
  }
  if ( a4 )
    CSetSlideshowState::`scalar deleting destructor'(a4);
LABEL_18:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zqqq_EtwEventWriteTransfer(
      v11,
      (_DWORD)v10,
      (unsigned int)L"CSlideshowWorker::RefreshWorkItem",
      v8,
      *a2,
      a3);
  return (unsigned int)v8;
}
