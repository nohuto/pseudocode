/*
 * XREFs of ?Save@CSlideshowSettings@@QAEJXZ @ 0x69CFADAB
 * Callers:
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AAEJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x69C8A05C (-_SetSlideshowOptions@CDesktopWallpaper@@AAEJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?Apply@CSlideshowSettings@@QAEJ_N@Z @ 0x69CFACB8 (-Apply@CSlideshowSettings@@QAEJ_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SGJXZ @ 0x6995E746 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SGJXZ.c)
 *     ?s_GetProfile@@YGJ_NPAPAUICachedPrivateProfile@@@Z @ 0x6996389A (-s_GetProfile@@YGJ_NPAPAUICachedPrivateProfile@@@Z.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     ?Save@CFileSource@@QAEJPAUICachedPrivateProfile@@@Z @ 0x69CF9A33 (-Save@CFileSource@@QAEJPAUICachedPrivateProfile@@@Z.c)
 *     ?SetLastTickTime@CSlideshowSettings@@QAEJ_K@Z @ 0x69CFAF92 (-SetLastTickTime@CSlideshowSettings@@QAEJ_K@Z.c)
 */

int __thiscall CSlideshowSettings::Save(CSlideshowSettings *this)
{
  int Profile; // edi
  LSTATUS v3; // eax
  bool v4; // sf
  int v5; // eax
  CFileSource *v6; // ecx
  struct ICachedPrivateProfile *v7; // esi
  CSlideshowSettings *v8; // ecx
  const unsigned __int16 *v10; // [esp+0h] [ebp-18h]
  unsigned int v11; // [esp+4h] [ebp-14h]
  struct ICachedPrivateProfile *v12; // [esp+10h] [ebp-8h] BYREF
  HKEY phkResult; // [esp+14h] [ebp-4h] BYREF

  Profile = CSlideshowSettings::s_PolicyAllowsSlideshow();
  if ( Profile )
  {
    *((_DWORD *)this + 5) &= ~4u;
    return Profile;
  }
  v3 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Control Panel\\Personalization\\Desktop Slideshow",
         0,
         0,
         0,
         0x20006u,
         0,
         &phkResult,
         0);
  Profile = v3;
  v4 = v3 < 0;
  if ( v3 > 0 )
  {
    Profile = (unsigned __int16)v3 | 0x80070000;
    v4 = 1;
  }
  if ( !v4 )
  {
    v5 = *((_DWORD *)this + 5);
    if ( (v5 & 4) != 0 )
    {
      Profile = s_GetProfile(1, (LPVOID *)&v12);
      if ( Profile < 0 )
        goto LABEL_20;
      v6 = (CFileSource *)*((_DWORD *)this + 3);
      v7 = v12;
      if ( v6 )
        Profile = CFileSource::Save(v6, Profile, v12);
      (*(void (__thiscall **)(_DWORD, struct ICachedPrivateProfile *))(*(_DWORD *)v7 + 48))(
        *(_DWORD *)(*(_DWORD *)v7 + 48),
        v7);
      (*(void (__thiscall **)(_DWORD, struct ICachedPrivateProfile *))(*(_DWORD *)v12 + 8))(
        *(_DWORD *)(*(_DWORD *)v12 + 8),
        v12);
      if ( Profile < 0 )
        goto LABEL_20;
      *((_DWORD *)this + 5) &= ~4u;
      v5 = *((_DWORD *)this + 5);
    }
    if ( (v5 & 1) != 0 )
    {
      Profile = SHRegSetDWORD(0, phkResult, (const WCHAR *)&stru_69846194, *(const unsigned __int16 **)this, v10, v11);
      if ( Profile >= 0 )
        *((_DWORD *)this + 5) &= ~1u;
      if ( *(_DWORD *)this < 0x493E0u )
        CSlideshowSettings::SetLastTickTime(v8, 0LL);
    }
    if ( Profile >= 0 && (*((_BYTE *)this + 20) & 2) != 0 )
    {
      Profile = SHRegSetDWORD(
                  0,
                  phkResult,
                  (const WCHAR *)&stru_698461A8,
                  *((const unsigned __int16 **)this + 1),
                  v10,
                  v11);
      if ( Profile >= 0 )
        *((_DWORD *)this + 5) &= ~2u;
    }
LABEL_20:
    RegCloseKey(phkResult);
  }
  return Profile;
}
