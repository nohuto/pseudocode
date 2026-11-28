/*
 * XREFs of ?CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CGJ_NK@Z @ 0x1025044B
 * Callers:
 *     ?PWSManagerLowLevelHook@CPenWorkspaceExperienceManager@@CGJHIJ@Z @ 0x102534B0 (-PWSManagerLowLevelHook@CPenWorkspaceExperienceManager@@CGJHIJ@Z.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AAEX_NK@Z @ 0x10250EA4 (-HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AAEX_NK@Z.c)
 */

int __fastcall CPenWorkspaceExperienceManager::CloseNotesAndExperience(bool a1, unsigned int a2)
{
  _DWORD *v4; // eax
  CPenWorkspaceExperienceManager *v5; // ecx
  _BYTE v7[36]; // [esp+8h] [ebp-28h] BYREF

  v4 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v4 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v4,
      (unsigned __int8 *)byte_10055829,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  if ( `anonymous namespace'::g_pwsExperienceManager )
    CPenWorkspaceExperienceManager::HandleHideFromKeyboardHook(v5, a1, a2);
  return 0;
}
