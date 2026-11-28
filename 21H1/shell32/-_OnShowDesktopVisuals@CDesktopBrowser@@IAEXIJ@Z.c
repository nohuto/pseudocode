/*
 * XREFs of ?_OnShowDesktopVisuals@CDesktopBrowser@@IAEXIJ@Z @ 0x699302B1
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z @ 0x69C66610 (-_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z.c)
 * Callees:
 *     ?_LoadWallpaper@CDesktopBrowser@@IAEXXZ @ 0x69909C7B (-_LoadWallpaper@CDesktopBrowser@@IAEXXZ.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IAEXXZ @ 0x699126E2 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IAEXXZ.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IAE_NXZ @ 0x69931609 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IAE_NXZ.c)
 *     ?_ShowWindowWithoutHourglass@CDesktopBrowser@@IAEXXZ @ 0x6996B669 (-_ShowWindowWithoutHourglass@CDesktopBrowser@@IAEXXZ.c)
 */

void __thiscall CDesktopBrowser::_OnShowDesktopVisuals(CDesktopBrowser *this, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // ebx
  WPARAM v5; // [esp-8h] [ebp-10h]
  LPARAM v6; // [esp+0h] [ebp-8h]

  if ( (a2 & 1) != 0 )
  {
    v4 = a2 & 0xFFFFFFFE;
    if ( !*((_BYTE *)this + 489) )
    {
      *((_BYTE *)this + 489) = 1;
      CDesktopBrowser::_EnsureDesktopWallpaper(this);
      CDesktopBrowser::_LoadWallpaper(this);
      CDesktopBrowser::_ShowWindowWithoutHourglass(this);
      UpdateWindow(*((HWND *)this + 18));
    }
  }
  else if ( (a2 & 2) != 0 )
  {
    v4 = a2 & 0xFFFFFFFD;
    if ( !*((_BYTE *)this + 488) )
    {
      *((_BYTE *)this + 488) = 1;
      *((_BYTE *)this + 491) = 1;
      CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(this);
      if ( !SHRestrictionLookup(64, 0, &dword_69803420, &g_rgRestrictionItemValues, 156, &g_lRestrictionsVersionNumber) )
      {
        SendMessageW(*((HWND *)this + 18), 0x111u, 0xA220uLL, v6);
        CDesktopBrowser::_ShowWindowWithoutHourglass(this);
        if ( *((_DWORD *)this + 23) )
        {
          if ( RegisterDragDrop(*((HWND *)this + 18), *((LPDROPTARGET *)this + 23)) >= 0 )
            *((_DWORD *)this + 24) = 1;
        }
      }
    }
  }
  else
  {
    v4 = 0;
  }
  if ( v4 )
  {
    PostMessageW(*((HWND *)this + 18), 0x45Cu, __PAIR64__(a3, v4), v6);
  }
  else if ( a3 )
  {
    HIDWORD(v5) = a3;
    LODWORD(v5) = 0;
    PostMessageW(*((HWND *)this + 30), 0x574u, v5, v6);
  }
}
