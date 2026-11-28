/*
 * XREFs of ?HandleSlideshowMessage@CDesktopWallpaper@@QAEJIIJ@Z @ 0x69C88D24
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ?IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z @ 0x6995E6C6 (-IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ @ 0x699622C6 (-_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?FileSourceChanged@CSlideshow@@QAEXXZ @ 0x69CF78DF (-FileSourceChanged@CSlideshow@@QAEXXZ.c)
 *     ?OnEnable@CSlideshow@@QAEXIJ@Z @ 0x69CF7BD2 (-OnEnable@CSlideshow@@QAEXIJ@Z.c)
 *     ?OnWallpaperChanged@CSlideshow@@QAEXIJ@Z @ 0x69CF7BFA (-OnWallpaperChanged@CSlideshow@@QAEXIJ@Z.c)
 *     ?Tick@CSlideshow@@QAEJJ@Z @ 0x69CF81F4 (-Tick@CSlideshow@@QAEJJ@Z.c)
 */

int __thiscall CDesktopWallpaper::HandleSlideshowMessage(CSlideshow **this, unsigned int a2, unsigned int a3, int a4)
{
  int IsRunning; // esi
  CSlideshow *v6; // ecx
  CSlideshow *v7; // ecx
  CSlideshow *v8; // ecx
  int v9; // eax
  int v10; // ecx
  CSlideshow *v11; // ecx
  int v12; // eax
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx

  IsRunning = 0;
  switch ( a2 )
  {
    case 0x52Du:
      if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)this) )
      {
        CSlideshow::OnEnable(this[197], a3, v14);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0q_EtwEventWriteTransfer(
            v15,
            (const EVENT_DESCRIPTOR *)Shell32_CDesktopBrowser_Slideshow_Enable_Info,
            a3);
      }
      break;
    case 0x52Eu:
      v11 = this[197];
      if ( v11 )
      {
        *((_BYTE *)v11 + 28) &= 0xCFu;
        v12 = CSlideshow::_Refresh((HWND *)v11, 0);
        IsRunning = v12;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0q_EtwEventWriteTransfer(
            v13,
            (const EVENT_DESCRIPTOR *)Shell32_CDesktopBrowser_Slideshow_Refresh_Info,
            v12);
      }
      break;
    case 0x52Fu:
      v8 = this[197];
      if ( v8 )
      {
        v9 = CSlideshow::Tick(v8, a4);
        IsRunning = v9;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0q_EtwEventWriteTransfer(
            v10,
            (const EVENT_DESCRIPTOR *)Shell32_CDesktopBrowser_Slideshow_Tick_Manual_Info,
            v9);
      }
      break;
    case 0x530u:
      v7 = this[197];
      if ( v7 )
        IsRunning = CSlideshow::IsRunning(v7, 0);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0q_EtwEventWriteTransfer(
          (int)v7,
          (const EVENT_DESCRIPTOR *)Shell32_CDesktopBrowser_Slideshow_IsRunning_Info,
          IsRunning);
      break;
    case 0x531u:
      v6 = this[197];
      if ( v6 )
        CSlideshow::FileSourceChanged(v6);
      break;
    default:
      if ( a2 == 1330 && CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)this) )
        CSlideshow::OnWallpaperChanged(this[197], a3, a4);
      break;
  }
  return IsRunning;
}
