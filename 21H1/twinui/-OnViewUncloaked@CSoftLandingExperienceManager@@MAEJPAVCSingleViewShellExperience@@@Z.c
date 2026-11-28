/*
 * XREFs of ?OnViewUncloaked@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024A070
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YG_NXZ @ 0x101E8656 (-IsTabletMode@TabletModeHelpers@@YG_NXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 *     ?SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QAEJPAUHWND__@@@Z @ 0x1025F9C1 (-SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QAEJPAUHWND__@@@Z.c)
 */

int __thiscall CSoftLandingExperienceManager::OnViewUncloaked(HWND *this, struct CSingleViewShellExperience *a2)
{
  HWND v3; // esi
  HWND Window; // eax
  DesktopSingleViewShellExperiencePersonality *v6; // ecx
  void *v7; // eax
  ExperienceManagerUtils *v8; // [esp+0h] [ebp-8h]
  void *v9; // [esp+0h] [ebp-8h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v10; // [esp+4h] [ebp-4h]
  const char *v11; // [esp+4h] [ebp-4h]
  const char *savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  if ( !TabletModeHelpers::IsTabletMode() )
  {
    v3 = ExperienceManagerUtils::WindowFromViewWrapper(v8, v10);
    Window = GetWindow(this[60], 3u);
    if ( !SetWindowPos(v3, Window, 0, 0, 0, 0, 0x641Bu) )
      return wil::details::in1diag3::Return_GetLastError(
               (int)retaddr,
               (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
               v9,
               (unsigned int)v11,
               savedregs);
    if ( (*(unsigned __int8 (__thiscall **)(HWND, int *))(*(_DWORD *)this[18] + 4))(
           this[18],
           `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique) )
    {
      v6 = (DesktopSingleViewShellExperiencePersonality *)this[18];
    }
    else
    {
      v6 = 0;
    }
    v7 = (void *)DesktopSingleViewShellExperiencePersonality::SetWindowOwner(v6, this[60]);
    if ( (int)v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v7,
        (unsigned int)v9,
        v11,
        (int)savedregs);
  }
  return 0;
}
