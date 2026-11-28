/*
 * XREFs of ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102519F3
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4229e29e5deef62b4f3c77e103f6aea2___ @ 0x10136BB5 (Windows--Internal--ComTaskPool--QueueTask__lambda_4229e29e5deef62b4f3c77e103f6aea2___.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z @ 0x102513AD (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z.c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z @ 0x1025167F (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z.c)
 */

int __thiscall CPenWorkspaceExperienceManager::LaunchInkGrabApp(CPenWorkspaceExperienceManager *this)
{
  _DWORD *v2; // eax
  CPenWorkspaceExperienceManager *v3; // ecx
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-38h]
  const char *v7; // [esp+4h] [ebp-34h]
  int v8; // [esp+8h] [ebp-30h]
  const unsigned __int16 *v9; // [esp+Ch] [ebp-2Ch] BYREF
  _BYTE v10[36]; // [esp+10h] [ebp-28h] BYREF
  void *retaddr; // [esp+3Ch] [ebp+4h]

  v2 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v2 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v2,
      (unsigned __int8 *)&byte_10055237,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( CPenWorkspaceExperienceManager::LaunchAppAboveLock(
         this,
         L"ByoiPrototype_tvh9fk1q2spbg!App",
         (const unsigned __int16 *)&pszDefault) < 0 )
  {
    v4 = CPenWorkspaceExperienceManager::LaunchAppBelowLock(
           v3,
           L"ByoiPrototype_tvh9fk1q2spbg!App",
           (const unsigned __int16 *)&pszDefault);
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v4,
        v6,
        v7,
        v8);
  }
  v9 = L"ByoiPrototype_tvh9fk1q2spbg!App";
  Windows::Internal::ComTaskPool::QueueTask__lambda_4229e29e5deef62b4f3c77e103f6aea2___((int)v3, &v9);
  return 0;
}
