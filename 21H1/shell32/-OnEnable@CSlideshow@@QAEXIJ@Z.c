/*
 * XREFs of ?OnEnable@CSlideshow@@QAEXIJ@Z @ 0x69CF7BD2
 * Callers:
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QAEJIIJ@Z @ 0x69C88D24 (-HandleSlideshowMessage@CDesktopWallpaper@@QAEJIIJ@Z.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 */

void __thiscall CSlideshow::OnEnable(CSlideshow *this, unsigned int a2, int a3)
{
  char v3; // dl
  char v4; // al

  v3 = *((_BYTE *)this + 28);
  if ( a2 )
    v4 = v3 & 0xDF;
  else
    v4 = v3 | 0x20;
  *((_BYTE *)this + 28) = v4;
  if ( v3 != v4 )
    CSlideshow::_Refresh((HWND *)this, 0);
}
