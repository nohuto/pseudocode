/*
 * XREFs of ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245F7A
 * Callers:
 *     ?DisplaySettingsChange@CMiracastBannerExperienceManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x10244370 (-DisplaySettingsChange@CMiracastBannerExperienceManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_M.c)
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@G0@Z @ 0x10244B20 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z @ 0x10244C10 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z.c)
 *     ?OnViewUncloaking@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10245150 (-OnViewUncloaking@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UAGJXZ @ 0x102453C0 (-ShowFlyout@CMiracastBannerExperienceManager@@UAGJXZ.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245BFF (-_Show@CMiracastBannerExperienceManager@@AAEXXZ.c)
 * Callees:
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?SetPosition@CSingleViewShellExperience@@QAEJPBUtagRECT@@@Z @ 0x1025D9A6 (-SetPosition@CSingleViewShellExperience@@QAEJPBUtagRECT@@@Z.c)
 */

void __thiscall CMiracastBannerExperienceManager::_UpdateViewPosition(const struct tagRECT *this)
{
  int v1; // eax

  if ( this[17].bottom )
  {
    if ( BYTE1(this[8].bottom) )
    {
      v1 = CSingleViewShellExperience::SetPosition((CSingleViewShellExperience *)&this[17], this + 11);
      if ( v1 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          17,
          (int)&WPP_3fdbd0b7aa6731f21609beed3ff7425d_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          v1);
      }
    }
  }
}
