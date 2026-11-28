/*
 * XREFs of ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020A8E4
 * Callers:
 *     ?DisplaySettingsChange@CMiracastBannerExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180208660 (-DisplaySettingsChange@CMiracastBannerExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE.c)
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x180208F20 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180209030 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 *     ?OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802096F0 (-OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180209A60 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020A450 (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x18016EB48 (WPP_SF_d.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x1802307C4 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 */

void __fastcall CMiracastBannerExperienceManager::_UpdateViewPosition(const struct tagRECT *this)
{
  int v1; // eax

  if ( *(_QWORD *)&this[24].right )
  {
    if ( BYTE1(this[14].right) )
    {
      v1 = CSingleViewShellExperience::SetPosition((CSingleViewShellExperience *)&this[23], this + 17);
      if ( v1 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x11u,
          (__int64)&WPP_3fdbd0b7aa6731f21609beed3ff7425d_Traceguids,
          v1);
      }
    }
  }
}
