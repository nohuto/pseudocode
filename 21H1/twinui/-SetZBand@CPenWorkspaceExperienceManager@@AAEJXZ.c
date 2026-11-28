/*
 * XREFs of ?SetZBand@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x100A0AD0
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x100A0A50 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10252F40 (-OnViewCloaking@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10253440 (-OnViewUncloaking@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?SetWindowBand@CSingleViewShellExperience@@QAEJW4ZBID@@@Z @ 0x100D7200 (-SetWindowBand@CSingleViewShellExperience@@QAEJW4ZBID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetZBandToMoveTo@CPenWorkspaceExperienceManager@@ABE?AW4ZBID@@XZ @ 0x10250E7F (-GetZBandToMoveTo@CPenWorkspaceExperienceManager@@ABE-AW4ZBID@@XZ.c)
 */

void *__thiscall CPenWorkspaceExperienceManager::SetZBand(CPenWorkspaceExperienceManager *this)
{
  int ZBandToMoveTo; // eax
  void *v4; // eax
  void *v5; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  if ( !*((_DWORD *)this + 23) )
    return 0;
  ZBandToMoveTo = CPenWorkspaceExperienceManager::GetZBandToMoveTo();
  v4 = (void *)CSingleViewShellExperience::SetWindowBand((char *)this + 80, ZBandToMoveTo);
  v5 = v4;
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v4,
    v6,
    v7,
    savedregs);
  return v5;
}
