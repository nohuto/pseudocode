/*
 * XREFs of ?_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ @ 0x699622C6
 * Callers:
 *     ?HandleSessionChangeMessage@CDesktopWallpaper@@QAEJI@Z @ 0x698F7F72 (-HandleSessionChangeMessage@CDesktopWallpaper@@QAEJI@Z.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AAEXXZ @ 0x6996216C (-_FullyInitializeSlideshow@CDesktopWallpaper@@AAEXXZ.c)
 *     ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QAEJIJ@Z @ 0x699621AA (-HandlePowerBroadcastMessage@CDesktopWallpaper@@QAEJIJ@Z.c)
 *     ?AdvanceSlideshow@CDesktopWallpaper@@UAGJPBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z @ 0x69C88310 (-AdvanceSlideshow@CDesktopWallpaper@@UAGJPBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UAGJPAPAUIShellItemArray@@@Z @ 0x69C88890 (-GetSlideshow@CDesktopWallpaper@@UAGJPAPAUIShellItemArray@@@Z.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QAEJIIJ@Z @ 0x69C88D24 (-HandleSlideshowMessage@CDesktopWallpaper@@QAEJIIJ@Z.c)
 *     ?SlideshowTick@CDesktopWallpaper@@QAEJI@Z @ 0x69C896A0 (-SlideshowTick@CDesktopWallpaper@@QAEJI@Z.c)
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AAEJXZ @ 0x69C89918 (-_EstimateSlideshowPersistCount@CDesktopWallpaper@@AAEJXZ.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AAEJPAVCFileSource@@@Z @ 0x69C89FCC (-_SetSlideshow@CDesktopWallpaper@@AAEJPAVCFileSource@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AAEJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x69C8A05C (-_SetSlideshowOptions@CDesktopWallpaper@@AAEJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 * Callees:
 *     ??0CSlideshow@@QAE@PAUHWND__@@II@Z @ 0x6996232B (--0CSlideshow@@QAE@PAUHWND__@@II@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

bool __thiscall CDesktopWallpaper::_EnsureSlideshow(CDesktopWallpaper *this)
{
  CSlideshow *v2; // esi
  bool v3; // zf
  CSlideshow *v4; // eax

  v2 = (CSlideshow *)*((_DWORD *)this + 197);
  v3 = v2 == 0;
  if ( !v2 )
  {
    if ( !*((_BYTE *)this + 822) )
    {
      v4 = (CSlideshow *)operator new(0x34u, (const struct std::nothrow_t *)&std::nothrow);
      if ( v4 )
        v2 = CSlideshow::CSlideshow(v4, *((HWND *)this + 199), *((_DWORD *)this + 200), *((_DWORD *)this + 201));
      *((_DWORD *)this + 197) = v2;
    }
    v3 = v2 == 0;
  }
  return !v3;
}
