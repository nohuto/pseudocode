/*
 * XREFs of ?Load@CSlideshowSettings@@QAEJ_N@Z @ 0x6991681D
 * Callers:
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UAGJPAW4DESKTOP_SLIDESHOW_OPTIONS@@PAI@Z @ 0x69C88990 (-GetSlideshowOptions@CDesktopWallpaper@@UAGJPAW4DESKTOP_SLIDESHOW_OPTIONS@@PAI@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AAEJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x69C8A05C (-_SetSlideshowOptions@CDesktopWallpaper@@AAEJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QAEJXZ @ 0x69CF781D (-EstimatePersistCount@CSlideshow@@QAEJXZ.c)
 *     ?GetSlideshow@CSlideshow@@QAEJPAPAUIShellItemArray@@@Z @ 0x69CF7976 (-GetSlideshow@CSlideshow@@QAEJPAPAUIShellItemArray@@@Z.c)
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7AD0 (-KillDisabledSlideshowWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7DD0 (-RefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF80B0 (-StartupWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AAEJPAVCSetSlideshowState@@@Z @ 0x69CF8F69 (-_SetSlideshow@CSlideshowWorker@@AAEJPAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHRegGetUSDWORDW@12 @ 0x699168EA (_SHRegGetUSDWORDW@12.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?s_GetProfile@@YGJ_NPAPAUICachedPrivateProfile@@@Z @ 0x6996389A (-s_GetProfile@@YGJ_NPAPAUICachedPrivateProfile@@@Z.c)
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 *     ?s_LoadFromProfile@CFileSource@@SGJPAUICachedPrivateProfile@@PAPAV1@@Z @ 0x69CFA79E (-s_LoadFromProfile@CFileSource@@SGJPAUICachedPrivateProfile@@PAPAV1@@Z.c)
 *     ?SetFileSource@CSlideshowSettings@@QAEJPAVCFileSource@@@Z @ 0x69CFAED1 (-SetFileSource@CSlideshowSettings@@QAEJPAVCFileSource@@@Z.c)
 *     ?SetInterval@CSlideshowSettings@@QAEJK@Z @ 0x69CFAF52 (-SetInterval@CSlideshowSettings@@QAEJK@Z.c)
 *     ?SetShuffle@CSlideshowSettings@@QAEJH@Z @ 0x69CFB005 (-SetShuffle@CSlideshowSettings@@QAEJH@Z.c)
 */

int __thiscall CSlideshowSettings::Load(CSlideshowSettings *this, bool a2)
{
  unsigned int USDWORDW; // eax
  int v4; // ecx
  int v5; // eax
  HKEY v7; // [esp-4h] [ebp-20h]
  struct ICachedPrivateProfile *v8; // [esp+0h] [ebp-1Ch]
  const unsigned __int16 *v9; // [esp+0h] [ebp-1Ch]
  struct CFileSource **v10; // [esp+4h] [ebp-18h]
  unsigned int *v11; // [esp+4h] [ebp-18h]
  void *v12; // [esp+Ch] [ebp-10h]
  struct CFileSource *v13; // [esp+10h] [ebp-Ch]
  unsigned int pvData; // [esp+14h] [ebp-8h] BYREF
  HKEY phkResult; // [esp+18h] [ebp-4h] BYREF

  phkResult = 0;
  *((_DWORD *)this + 4) = 0;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Personalization\\Desktop Slideshow", 0, 1u, &phkResult) )
  {
    if ( a2 && s_GetProfile((bool)v8, v10) >= 0 )
    {
      if ( CFileSource::s_LoadFromProfile(v8, v10) < 0 )
      {
        CSlideshowSettings::SetFileSource(this, 0);
      }
      else
      {
        CSlideshowSettings::SetFileSource(this, v13);
        CFileSource::Release(v13);
      }
      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8));
    }
    if ( SHRegGetDWORD((HKEY)&stru_69846194, &pvData, (const unsigned __int16 *)v8, (unsigned int *)v10) >= 0 )
      CSlideshowSettings::SetInterval(this, pvData);
    if ( SHRegGetDWORD((HKEY)&stru_698461A8, &pvData, v9, v11) >= 0 )
      CSlideshowSettings::SetShuffle(this, pvData != 0);
    USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 1000);
    *((_DWORD *)this + 2) = USDWORDW;
    if ( USDWORDW )
    {
      v4 = 250;
      if ( USDWORDW >= 0xFA )
        v4 = USDWORDW;
      *((_DWORD *)this + 2) = v4;
    }
    v5 = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"Flags", 0);
    v7 = phkResult;
    *((_DWORD *)this + 6) = v5;
    RegCloseKey(v7);
  }
  *((_DWORD *)this + 5) = 0;
  return 0;
}
