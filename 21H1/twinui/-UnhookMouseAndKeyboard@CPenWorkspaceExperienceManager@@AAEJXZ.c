/*
 * XREFs of ?UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10254E95
 * Callers:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10250792 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?OnViewDestroyed@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10253090 (-OnViewDestroyed@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CPenWorkspaceExperienceManager::UnhookMouseAndKeyboard(CPenWorkspaceExperienceManager *this)
{
  if ( `anonymous namespace'::g_keyboardHook )
  {
    UnhookWindowsHookEx(`anonymous namespace'::g_keyboardHook);
    `anonymous namespace'::g_winKeyPressed = 0;
    `anonymous namespace'::g_altKeyPressed = 0;
    `anonymous namespace'::g_otherKeyPressed = 0;
    `anonymous namespace'::g_keyboardHook = 0;
  }
  if ( `anonymous namespace'::g_mouseHook )
  {
    UnhookWindowsHookEx(`anonymous namespace'::g_mouseHook);
    `anonymous namespace'::g_mouseHook = 0;
  }
  return 0;
}
