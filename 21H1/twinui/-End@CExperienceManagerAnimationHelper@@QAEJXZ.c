/*
 * XREFs of ?End@CExperienceManagerAnimationHelper@@QAEJXZ @ 0x1025FBEA
 * Callers:
 *     ?OnViewHidden@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10245000 (-OnViewHidden@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewShown@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10245050 (-OnViewShown@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10253110 (-OnViewHidden@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewShown@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10253350 (-OnViewShown@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259460 (-OnViewHidden@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewShown@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x102595A0 (-OnViewShown@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__thiscall CExperienceManagerAnimationHelper::End(CExperienceManagerAnimationHelper *this)
{
  void *v1; // eax
  void *v2; // esi
  UINT v4; // [esp-8h] [ebp-10h]
  MilMatrix3x2D *v5; // [esp-4h] [ebp-Ch]
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( !*(_BYTE *)this )
    return 0;
  v4 = *((_DWORD *)this + 1);
  *(_BYTE *)this = 0;
  v1 = (void *)DwmpEndTransitionRequest(v4, v5);
  v2 = v1;
  if ( (int)v1 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    163,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanageranimationhelper.cpp",
    v1,
    v6,
    v7,
    savedregs);
  return v2;
}
