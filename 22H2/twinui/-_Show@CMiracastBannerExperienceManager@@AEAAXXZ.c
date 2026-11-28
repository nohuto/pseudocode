/*
 * XREFs of ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180208580
 * Callers:
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x180207050 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180207160 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 *     ?SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z @ 0x180207AD0 (-SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z.c)
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180207B90 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180208A14 (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022E93C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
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
