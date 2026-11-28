/*
 * XREFs of ?OnSessionIdleStateChanged@CSingleViewShellExperience@@QAEJH@Z @ 0x100F8C70
 * Callers:
 *     ?RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AAEJXZ @ 0x100F8BA5 (-RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AAEJXZ.c)
 *     _lambda_832a6095c8d682fb8b2cad0944a254e7_::operator() @ 0x1013D684 (_lambda_832a6095c8d682fb8b2cad0944a254e7_--operator().c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SessionIdleState@AA_N@SingleViewExperienceTelemetry@@SGXAA_N@Z @ 0x100F8C9E (--$SessionIdleState@AA_N@SingleViewExperienceTelemetry@@SGXAA_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DisableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025CE7B (-DisableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewM.c)
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1025CED7 (-EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewMa.c)
 */

int __thiscall CSingleViewShellExperience::OnSessionIdleStateChanged(CSingleViewShellExperience *this, int a2)
{
  unsigned __int8 *v3; // esi
  void *v5; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // eax
  ShellExperienceHelpers::NavigationLevelOverrideHelper *v7; // ecx
  unsigned int v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v3 = (unsigned __int8 *)this + 33;
  *((_BYTE *)this + 33) = a2 != 0;
  SingleViewExperienceTelemetry::SessionIdleState<bool &>((char *)this + 33);
  if ( *((_DWORD *)this + 3) )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, CSingleViewShellExperience *, _DWORD))(**((_DWORD **)this + 16) + 48))(
                   *((_DWORD *)this + 16),
                   this,
                   *v3);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v5,
        v8,
        v9,
        savedregs);
    v6 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((_DWORD *)this + 3);
    if ( v6 )
    {
      v7 = (CSingleViewShellExperience *)((char *)this + 52);
      if ( a2 )
        ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride(v7, v6, (char *)this + 52);
      else
        ShellExperienceHelpers::NavigationLevelOverrideHelper::DisableOverride(v7, v6);
    }
  }
  return 0;
}
