/*
 * XREFs of ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10250792
 * Callers:
 *     wil::details::ScopeExitFn__lambda_bf730a4e62c54e0546bc84b31e17631a___::_ScopeExitFn__lambda_bf730a4e62c54e0546bc84b31e17631a___ @ 0x1024F6B7 (wil--details--ScopeExitFn__lambda_bf730a4e62c54e0546bc84b31e17631a___--_ScopeExitFn__lambda_bf73.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AAEJ_N@Z @ 0x10250FB8 (-Hide@CPenWorkspaceExperienceManager@@AAEJ_N@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QAEJXZ @ 0x100AD696 (-DestroyView@CSingleViewShellExperience@@QAEJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CG_NXZ @ 0x1025132C (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CG_NXZ.c)
 *     ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AAEJH@Z @ 0x102539C8 (-ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AAEJH@Z.c)
 *     ?ReturnFocus@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ACC (-ReturnFocus@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10254E95 (-UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 */

int __thiscall CPenWorkspaceExperienceManager::DestroyExperienceView(CPenWorkspaceExperienceManager *this)
{
  CPenWorkspaceExperienceManager *v2; // ecx
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  CPenWorkspaceExperienceManager::UnhookMouseAndKeyboard(this);
  if ( CPenWorkspaceExperienceManager::IsLockScreenActive() )
  {
    v3 = (void *)CPenWorkspaceExperienceManager::ReportPenWorkspaceAboveLock(v2, 0);
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v3,
        v5,
        v6,
        savedregs);
  }
  *((_DWORD *)this + 106) = 3;
  CPenWorkspaceExperienceManager::ReturnFocus(this);
  CSingleViewShellExperience::DestroyView((CPenWorkspaceExperienceManager *)((char *)this + 80));
  return 0;
}
