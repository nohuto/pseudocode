/*
 * XREFs of ?SessionChanged@CSlideshow@@QAEXI@Z @ 0x698F7F99
 * Callers:
 *     ?HandleSessionChangeMessage@CDesktopWallpaper@@QAEJI@Z @ 0x698F7F72 (-HandleSessionChangeMessage@CDesktopWallpaper@@QAEJI@Z.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ?s_RemoteWallpaperAllowed@CSlideshow@@SGHXZ @ 0x69CF916F (-s_RemoteWallpaperAllowed@CSlideshow@@SGHXZ.c)
 */

void __thiscall CSlideshow::SessionChanged(CSlideshow *this, unsigned int a2)
{
  char v3; // bl
  char v4; // dl
  int v5; // eax
  char v6; // dl

  v3 = *((_BYTE *)this + 28);
  v4 = v3;
  switch ( a2 )
  {
    case 1u:
      v4 = v3 & 0xFE;
      break;
    case 2u:
      goto LABEL_14;
    case 3u:
      *((_BYTE *)this + 28) = v3 & 0xFE;
      v5 = CSlideshow::s_RemoteWallpaperAllowed();
      v6 = *((_BYTE *)this + 28);
      if ( v5 )
        v4 = v6 & 0xF7;
      else
        v4 = v6 | 8;
      break;
    case 4u:
      v4 = v3 & 0xF7;
LABEL_14:
      v4 |= 1u;
      break;
    case 7u:
      v4 = v3 | 2;
      break;
    case 8u:
      v4 = v3 & 0xFD;
      break;
    default:
      goto LABEL_9;
  }
  *((_BYTE *)this + 28) = v4;
LABEL_9:
  if ( v3 != v4 )
    CSlideshow::_Refresh(this, 0);
}
