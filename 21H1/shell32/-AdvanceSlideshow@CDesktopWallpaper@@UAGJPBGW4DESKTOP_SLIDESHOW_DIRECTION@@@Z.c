/*
 * XREFs of ?AdvanceSlideshow@CDesktopWallpaper@@UAGJPBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z @ 0x69C88310
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ @ 0x699622C6 (-_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?Tick@CSlideshow@@QAEJJ@Z @ 0x69CF81F4 (-Tick@CSlideshow@@QAEJJ@Z.c)
 */

int __stdcall CDesktopWallpaper::AdvanceSlideshow(int a1, int a2, int a3)
{
  int v3; // esi
  int v4; // eax
  int v5; // ecx

  v3 = -2147467259;
  if ( a2 || a3 )
    return -2147467263;
  if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)(a1 - 16)) )
  {
    v4 = CSlideshow::Tick(*(CSlideshow **)(a1 + 772), 1);
    v3 = v4;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(
        v5,
        (const EVENT_DESCRIPTOR *)Shell32_CDesktopBrowser_Slideshow_Tick_Manual_Info,
        v4);
  }
  return v3;
}
