/*
 * XREFs of ?SetBorderAccent@CPenWorkspaceExperienceManager@@AAEJH@Z @ 0x10253C0C
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AAEJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x10251B2E (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AAEJW4PenWorkspaceVerb@Exper.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10252F40 (-OnViewCloaking@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10253440 (-OnViewUncloaking@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?IsBiDiLocale@@YGHK@Z @ 0x100B9C77 (-IsBiDiLocale@@YGHK@Z.c)
 *     ?GetBorderFlagFromStuckEdge@CPenWorkspaceExperienceManager@@AAE?AW4Border@CSingleViewShellExperience@@W4EDGEUI_TRAYSTUCKPLACE@@_N@Z @ 0x10250B64 (-GetBorderFlagFromStuckEdge@CPenWorkspaceExperienceManager@@AAE-AW4Border@CSingleViewShellExperi.c)
 *     ?ReducedVisualEffects@@YG_NXZ @ 0x10253905 (-ReducedVisualEffects@@YG_NXZ.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QAEJW4Border@1@W4ACCENT_STATE@@KPBUtagRECT@@@Z @ 0x1025DB65 (-ShowBorder@CSingleViewShellExperience@@QAEJW4Border@1@W4ACCENT_STATE@@KPBUtagRECT@@@Z.c)
 */

int __thiscall CPenWorkspaceExperienceManager::SetBorderAccent(CPenWorkspaceExperienceManager *this, int a2)
{
  int v2; // edi
  LANGID ThreadUILanguage; // ax
  int BorderFlagFromStuckEdge; // eax
  BOOL v6; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-Ch]
  unsigned int *v9; // [esp+4h] [ebp-8h]
  int pvData; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  v6 = 0;
  if ( a2 )
  {
    if ( (ThreadUILanguage = GetThreadUILanguage(),
          LOBYTE(pvData) = IsBiDiLocale((void *)ThreadUILanguage) != 0,
          BorderFlagFromStuckEdge = CPenWorkspaceExperienceManager::GetBorderFlagFromStuckEdge(
                                      *((_DWORD *)this + 105),
                                      pvData),
          pvData = 0,
          v2 = BorderFlagFromStuckEdge,
          SHRegGetDWORD(
            (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
            HKEY_CURRENT_USER,
            (const WCHAR *)&stru_1008209C,
            &pvData,
            v8,
            v9) >= 0)
      && !pvData
      || ReducedVisualEffects(this) )
    {
      v6 = 1;
    }
  }
  *((_DWORD *)this + 98) = 0;
  CSingleViewShellExperience::ShowBorder((char *)this + 80, v2, v6, this, this);
  return 0;
}
