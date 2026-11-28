/*
 * XREFs of ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020A450
 * Callers:
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x180208F20 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180209030 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 *     ?SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z @ 0x1802099A0 (-SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z.c)
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180209A60 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020A8E4 (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18023080C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

void __fastcall CMiracastBannerExperienceManager::_Show(CMiracastBannerExperienceManager *this)
{
  int v2; // ecx

  CMiracastBannerExperienceManager::_UpdateViewPosition(this);
  v2 = *((_DWORD *)this + 102);
  if ( v2 )
  {
    if ( v2 != 1 )
      goto LABEL_6;
    goto LABEL_5;
  }
  if ( *((_DWORD *)this + 108) != 1 )
LABEL_5:
    CSingleViewShellExperience::Show((char *)this + 368, 1LL);
LABEL_6:
  *((_BYTE *)this + 235) = 0;
}
