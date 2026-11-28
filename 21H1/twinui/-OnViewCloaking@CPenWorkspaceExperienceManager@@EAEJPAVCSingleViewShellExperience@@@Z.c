/*
 * XREFs of ?OnViewCloaking@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10252F40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetZBand@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x100A0AD0 (-SetZBand@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?PlayHideAnimation@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253615 (-PlayHideAnimation@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AAEJH@Z @ 0x10253C0C (-SetBorderAccent@CPenWorkspaceExperienceManager@@AAEJH@Z.c)
 */

int __thiscall CPenWorkspaceExperienceManager::OnViewCloaking(
        CPenWorkspaceExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // eax
  CPenWorkspaceExperienceManager *v4; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-34h]
  const char *v8; // [esp+4h] [ebp-30h]
  int v9[9]; // [esp+8h] [ebp-2Ch] BYREF
  void *retaddr; // [esp+38h] [ebp+4h]

  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)dword_10055514,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v4 = (CPenWorkspaceExperienceManager *)((char *)this - 48);
  CPenWorkspaceExperienceManager::SetZBand(v4);
  CPenWorkspaceExperienceManager::SetBorderAccent(v4, 0);
  v5 = (void *)CPenWorkspaceExperienceManager::PlayHideAnimation(v4);
  if ( (int)v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v5,
      v7,
      v8,
      v9[0]);
  return 0;
}
