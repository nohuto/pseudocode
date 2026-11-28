/*
 * XREFs of ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z @ 0x1025167F
 * Callers:
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102516F5 (-LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10251898 (-LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102519F3 (-LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?LaunchScreenSketchApp@CPenWorkspaceExperienceManager@@AAEJQBG@Z @ 0x10251C11 (-LaunchScreenSketchApp@CPenWorkspaceExperienceManager@@AAEJQBG@Z.c)
 * Callees:
 *     ?ActivateApplicationForLaunch@@YGJPBG00W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z @ 0x100B1054 (-ActivateApplicationForLaunch@@YGJPBG00W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall CPenWorkspaceExperienceManager::LaunchAppBelowLock(
        CPenWorkspaceExperienceManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  _DWORD *v3; // eax
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-38h]
  const char *v8; // [esp+4h] [ebp-34h]
  int v9; // [esp+8h] [ebp-30h]
  char v10[36]; // [esp+10h] [ebp-28h] BYREF
  int retaddr; // [esp+3Ch] [ebp+4h]

  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)dword_10055050,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  v4 = (void *)ActivateApplicationForLaunch((int)a2, (int)a3, (int)a2, 0, 0, 0);
  v5 = v4;
  if ( (int)v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      1822,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v4,
      v7,
      v8,
      v9);
  return v5;
}
