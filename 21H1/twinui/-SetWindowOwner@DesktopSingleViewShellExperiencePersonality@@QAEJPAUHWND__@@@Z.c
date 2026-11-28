/*
 * XREFs of ?SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QAEJPAUHWND__@@@Z @ 0x1025F9C1
 * Callers:
 *     ?OnViewCloaking@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x102498D0 (-OnViewCloaking@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaked@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024A070 (-OnViewUncloaked@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall DesktopSingleViewShellExperiencePersonality::SetWindowOwner(
        DesktopSingleViewShellExperiencePersonality *this,
        HWND a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, HWND))(**((_DWORD **)this + 2) + 24))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 24),
           *((_DWORD *)this + 2),
           a2);
}
