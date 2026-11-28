/*
 * XREFs of ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IAEJH@Z @ 0x10259D9B
 * Callers:
 *     ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259000 (-OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259090 (-OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259670 (-OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x102596F0 (-OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?GetBorderFlagFromStuckEdge@CBaseTrayFlyoutExperienceManager@@QAE?AW4Border@CSingleViewShellExperience@@W4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x102585A7 (-GetBorderFlagFromStuckEdge@CBaseTrayFlyoutExperienceManager@@QAE-AW4Border@CSingleViewShellExpe.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QAEJW4Border@1@W4ACCENT_STATE@@KPBUtagRECT@@@Z @ 0x1025DB65 (-ShowBorder@CSingleViewShellExperience@@QAEJW4Border@1@W4ACCENT_STATE@@KPBUtagRECT@@@Z.c)
 */

int __thiscall CBaseTrayFlyoutExperienceManager::SetBorderAccent(CBaseTrayFlyoutExperienceManager *this, int a2)
{
  int v2; // esi
  unsigned int BorderFlagFromStuckEdge; // eax

  v2 = 0;
  if ( a2 )
  {
    v2 = 5;
    BorderFlagFromStuckEdge = CBaseTrayFlyoutExperienceManager::GetBorderFlagFromStuckEdge(this, *((_DWORD *)this + 67));
  }
  else
  {
    BorderFlagFromStuckEdge = 0;
  }
  CSingleViewShellExperience::ShowBorder((char *)this + 40, BorderFlagFromStuckEdge, v2, this, this);
  return 0;
}
