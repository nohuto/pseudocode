/*
 * XREFs of ?_Show@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245BFF
 * Callers:
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@G0@Z @ 0x10244B20 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z @ 0x10244C10 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z.c)
 *     ?SetPinned@CMiracastBannerExperienceManager@@UAGJE@Z @ 0x10245330 (-SetPinned@CMiracastBannerExperienceManager@@UAGJE@Z.c)
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UAGJXZ @ 0x102453C0 (-ShowFlyout@CMiracastBannerExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245F7A (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AAEXXZ.c)
 *     ?Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z @ 0x1025D9E7 (-Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z.c)
 */

void __thiscall CMiracastBannerExperienceManager::_Show(CMiracastBannerExperienceManager *this)
{
  int v2; // eax

  CMiracastBannerExperienceManager::_UpdateViewPosition(this);
  v2 = *((_DWORD *)this + 73);
  if ( v2 )
  {
    if ( v2 != 1 )
      goto LABEL_6;
    goto LABEL_5;
  }
  if ( *((_DWORD *)this + 79) != 1 )
LABEL_5:
    CSingleViewShellExperience::Show((char *)this + 272, 1);
LABEL_6:
  *((_BYTE *)this + 143) = 0;
}
