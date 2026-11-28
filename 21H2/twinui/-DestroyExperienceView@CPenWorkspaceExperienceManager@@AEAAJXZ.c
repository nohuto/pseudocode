/*
 * XREFs of ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802124BC
 * Callers:
 *     wil::details::ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___::_ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___ @ 0x18020EE68 (wil--details--ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___--_ScopeExitFn__lambda_fe51.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x180213450 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1802152D0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x18009D3D8 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x180213BCC (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x1802171B0 (-ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?ReturnFocus@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021749C (-ReturnFocus@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802190C4 (-UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::DestroyExperienceView(CPenWorkspaceExperienceManager *this)
{
  CPenWorkspaceExperienceManager *v2; // rcx
  int v3; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CPenWorkspaceExperienceManager::UnhookMouseAndKeyboard(this);
  if ( CPenWorkspaceExperienceManager::IsLockScreenActive() )
  {
    v3 = CPenWorkspaceExperienceManager::ReportPenWorkspaceAboveLock(v2, 0);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x377,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
  }
  *((_DWORD *)this + 147) = 3;
  CPenWorkspaceExperienceManager::ReturnFocus(this);
  CSingleViewShellExperience::DestroyView((CPenWorkspaceExperienceManager *)((char *)this + 136), v4);
  return 0LL;
}
