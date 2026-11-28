/*
 * XREFs of ?ShowBorder@CSingleViewShellExperience@@QAEJW4Border@1@W4ACCENT_STATE@@KPBUtagRECT@@@Z @ 0x1025DB65
 * Callers:
 *     ?OnViewUncloaking@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024A120 (-OnViewUncloaking@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10253110 (-OnViewHidden@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AAEJH@Z @ 0x10253C0C (-SetBorderAccent@CPenWorkspaceExperienceManager@@AAEJH@Z.c)
 *     ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259460 (-OnViewHidden@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IAEJH@Z @ 0x10259D9B (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IAEJH@Z.c)
 *     ?OnViewUncloaking@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102906A0 (-OnViewUncloaking@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CSingleViewShellExperience::ShowBorder(int this, int a2, int a3, int a4, int a5)
{
  void *v6; // eax
  void *v7; // esi
  unsigned int v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( !*(_DWORD *)(this + 12) )
    return 0;
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD))(**(_DWORD **)(this + 60) + 44))(
                 *(_DWORD *)(this + 60),
                 a2,
                 a3,
                 0,
                 0);
  v7 = v6;
  if ( (int)v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      528,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v6,
      v8,
      v9,
      savedregs);
  return v7;
}
