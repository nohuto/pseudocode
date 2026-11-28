/*
 * XREFs of ?_EnsureDesktopWallpaper@CDesktopBrowser@@IAE_NXZ @ 0x69931609
 * Callers:
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IAEXXZ @ 0x69906D2B (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IAEXXZ.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IAEXIJ@Z @ 0x699302B1 (-_OnShowDesktopVisuals@CDesktopBrowser@@IAEXIJ@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IAEX_N@Z @ 0x6996C3C1 (-_EnsureAutoColorization@CDesktopBrowser@@IAEX_N@Z.c)
 *     ?PaintWallpaper@CDesktopBrowser@@UAGJPAUHWND__@@PAUHDC__@@@Z @ 0x699A2A90 (-PaintWallpaper@CDesktopBrowser@@UAGJPAUHWND__@@PAUHDC__@@@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IAEJK@Z @ 0x69C65AD7 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IAEJK@Z.c)
 * Callees:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IAE_NXZ @ 0x699327CF (-_RegisterDesktopWallpaper@CDesktopBrowser@@IAE_NXZ.c)
 *     ?Initialize@CDesktopWallpaper@@QAEXXZ @ 0x6995C648 (-Initialize@CDesktopWallpaper@@QAEXXZ.c)
 */

bool __thiscall CDesktopBrowser::_EnsureDesktopWallpaper(CDesktopBrowser *this)
{
  CDesktopWallpaper *v2; // ecx
  int v3; // eax
  int v5; // ecx

  if ( *((_BYTE *)this + 489) )
  {
    if ( CDesktopBrowser::_RegisterDesktopWallpaper(this) )
    {
      v2 = (CDesktopWallpaper *)*((_DWORD *)this + 62);
      if ( !*((_BYTE *)v2 + 821) )
      {
        CDesktopWallpaper::Initialize(v2);
        v5 = *((_DWORD *)this + 33);
        if ( v5 )
          *(_DWORD *)(*((_DWORD *)this + 62) + 52) = v5;
      }
    }
  }
  v3 = *((_DWORD *)this + 62);
  return v3 && *(_BYTE *)(v3 + 821);
}
