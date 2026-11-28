/*
 * XREFs of ?OnViewCloaking@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x102498D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetZBand@CSoftLandingExperienceManager@@AAEJXZ @ 0x1024A6F3 (-SetZBand@CSoftLandingExperienceManager@@AAEJXZ.c)
 *     ?SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QAEJPAUHWND__@@@Z @ 0x1025F9C1 (-SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QAEJPAUHWND__@@@Z.c)
 */

int __thiscall CSoftLandingExperienceManager::OnViewCloaking(
        CSoftLandingExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  DesktopSingleViewShellExperiencePersonality *v3; // ecx
  void *v4; // eax
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]
  void *retaddr; // [esp+10h] [ebp+4h]

  if ( (*(unsigned __int8 (__thiscall **)(_DWORD, int *))(**((_DWORD **)this + 18) + 4))(
         *((_DWORD *)this + 18),
         `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique) )
  {
    v3 = (DesktopSingleViewShellExperiencePersonality *)*((_DWORD *)this + 18);
  }
  else
  {
    v3 = 0;
  }
  v4 = (void *)DesktopSingleViewShellExperiencePersonality::SetWindowOwner(v3, 0);
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v4,
      v7,
      v8,
      v9);
  v5 = (void *)CSoftLandingExperienceManager::SetZBand((CSoftLandingExperienceManager *)((char *)this - 44));
  if ( (int)v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v5,
      v7,
      v8,
      v9);
  return 0;
}
