/*
 * XREFs of ?_SetSlideshowOptions@CDesktopWallpaper@@AAEJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x69C8A05C
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AAEJXZ @ 0x69C897C2 (-_CommitModifiedState@CDesktopWallpaper@@AAEJXZ.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QAEJ_N@Z @ 0x6991681D (-Load@CSlideshowSettings@@QAEJ_N@Z.c)
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ @ 0x699622C6 (-_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 *     ?Save@CSlideshowSettings@@QAEJXZ @ 0x69CFADAB (-Save@CSlideshowSettings@@QAEJXZ.c)
 *     ?SetInterval@CSlideshowSettings@@QAEJK@Z @ 0x69CFAF52 (-SetInterval@CSlideshowSettings@@QAEJK@Z.c)
 *     ?SetShuffle@CSlideshowSettings@@QAEJH@Z @ 0x69CFB005 (-SetShuffle@CSlideshowSettings@@QAEJH@Z.c)
 */

int __thiscall CDesktopWallpaper::_SetSlideshowOptions(int this, char a2, unsigned int a3)
{
  int v4; // esi
  CSlideshowSettings *v5; // ecx
  CSlideshowSettings *v6; // ecx
  int v7; // ecx
  _DWORD v9[3]; // [esp+10h] [ebp-28h] BYREF
  CFileSource *v10; // [esp+1Ch] [ebp-1Ch]
  int v11; // [esp+20h] [ebp-18h]
  int v12; // [esp+24h] [ebp-14h]
  int v13; // [esp+28h] [ebp-10h]
  int v14; // [esp+34h] [ebp-4h]

  v9[0] = 1800000;
  v9[1] = 0;
  v9[2] = 1000;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v4 = CSlideshowSettings::Load((CSlideshowSettings *)v9, 0);
  if ( v4 >= 0 )
  {
    v4 = CSlideshowSettings::SetShuffle((CSlideshowSettings *)v9, a2 & 1);
    if ( v4 >= 0 )
    {
      v4 = CSlideshowSettings::SetInterval(v5, a3);
      if ( v4 >= 0 )
        v4 = CSlideshowSettings::Save(v6);
    }
  }
  if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)this) && (**(_DWORD **)(this + 792) & 0x8000) == 0 )
  {
    v7 = *(_DWORD *)(this + 788);
    *(_BYTE *)(v7 + 28) &= 0xCFu;
    CSlideshow::_Refresh((HWND *)v7, 0);
  }
  v14 = -1;
  if ( v10 )
    CFileSource::Release(v10);
  return v4;
}
