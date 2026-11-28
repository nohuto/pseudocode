/*
 * XREFs of ?UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802171F4
 * Callers:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802105EC (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?OnViewDestroyed@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802143C0 (-OnViewDestroyed@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::UnhookMouseAndKeyboard(CPenWorkspaceExperienceManager *this)
{
  if ( `anonymous namespace'::g_keyboardHook )
  {
    UnhookWindowsHookEx(`anonymous namespace'::g_keyboardHook);
    `anonymous namespace'::g_keyboardHook = 0LL;
    `anonymous namespace'::g_winKeyPressed = 0;
    `anonymous namespace'::g_altKeyPressed = 0;
    `anonymous namespace'::g_otherKeyPressed = 0;
  }
  if ( `anonymous namespace'::g_mouseHook )
  {
    UnhookWindowsHookEx(`anonymous namespace'::g_mouseHook);
    `anonymous namespace'::g_mouseHook = 0LL;
  }
  return 0LL;
}
