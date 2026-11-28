/*
 * XREFs of ?LaunchScreenSketchApp@CPenWorkspaceExperienceManager@@AAEJQBG@Z @ 0x10251C11
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z @ 0x102513AD (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z.c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z @ 0x1025167F (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z.c)
 */

int __thiscall CPenWorkspaceExperienceManager::LaunchScreenSketchApp(
        CPenWorkspaceExperienceManager *this,
        unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // esi
  _DWORD *v4; // eax
  CPenWorkspaceExperienceManager *v5; // ecx
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-3Ch]
  const char *v9; // [esp+4h] [ebp-38h]
  int v10; // [esp+8h] [ebp-34h]
  _BYTE v11[36]; // [esp+10h] [ebp-2Ch] BYREF
  void *retaddr; // [esp+40h] [ebp+4h]

  v2 = a2;
  v4 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v4 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v4,
      (unsigned __int8 *)&byte_100551A3,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  if ( !a2 )
    v2 = (const unsigned __int16 *)&pszDefault;
  if ( CPenWorkspaceExperienceManager::LaunchAppAboveLock(this, L"Microsoft.ScreenSketch_8wekyb3d8bbwe!App", v2) < 0 )
  {
    v6 = CPenWorkspaceExperienceManager::LaunchAppBelowLock(v5, L"Microsoft.ScreenSketch_8wekyb3d8bbwe!App", v2);
    if ( (int)v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v6,
        v8,
        v9,
        v10);
  }
  return 0;
}
