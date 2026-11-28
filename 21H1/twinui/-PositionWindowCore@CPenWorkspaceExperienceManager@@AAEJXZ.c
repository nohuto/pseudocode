/*
 * XREFs of ?PositionWindowCore@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102536DB
 * Callers:
 *     ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102531B0 (-OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x1025438C (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AAEJPAUHMONITOR__@@@Z @ 0x1025458B (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AAEJPAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetViewPosition@CPenWorkspaceExperienceManager@@ABE?AUtagRECT@@XZ @ 0x10250DAD (-GetViewPosition@CPenWorkspaceExperienceManager@@ABE-AUtagRECT@@XZ.c)
 *     ?SetPosition@CSingleViewShellExperience@@QAEJPBUtagRECT@@@Z @ 0x1025D9A6 (-SetPosition@CSingleViewShellExperience@@QAEJPBUtagRECT@@@Z.c)
 */

void *__thiscall CPenWorkspaceExperienceManager::PositionWindowCore(CPenWorkspaceExperienceManager *this)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-18h]
  struct tagRECT v6; // [esp+4h] [ebp-14h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  if ( !*((_DWORD *)this + 23) )
    return 0;
  CPenWorkspaceExperienceManager::GetViewPosition(this, &v6);
  v2 = (void *)CSingleViewShellExperience::SetPosition((CPenWorkspaceExperienceManager *)((char *)this + 80), &v6);
  v3 = v2;
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1884,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v2,
    v5,
    (const char *)v6.left,
    v6.top);
  return v3;
}
