/*
 * XREFs of ?_FullyInitializeSlideshow@CDesktopWallpaper@@AAEXXZ @ 0x6996216C
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UAEJPAUHWND__@@IIJ@Z @ 0x69918160 (-v_WndProc@CDesktopWallpaper@@UAEJPAUHWND__@@IIJ@Z.c)
 *     ?CreateInstance@CDesktopWallpaper@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69C88390 (-CreateInstance@CDesktopWallpaper@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ @ 0x699622C6 (-_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ.c)
 */

void __thiscall CDesktopWallpaper::_FullyInitializeSlideshow(HWND *this)
{
  HWND v2; // ecx
  UINT_PTR v3; // [esp-4h] [ebp-8h]

  if ( !*((_BYTE *)this + 823) )
  {
    LODWORD(v3) = 1;
    KillTimer(this[1], v3);
    if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)this) )
    {
      v2 = this[197];
      *((_BYTE *)v2 + 28) &= 0xCFu;
      CSlideshow::_Refresh((HWND *)v2, 0);
    }
  }
  *((_BYTE *)this + 823) = 1;
}
