/*
 * XREFs of ?PWSManagerLowLevelMouseHook@CPenWorkspaceExperienceManager@@CGJHIJ@Z @ 0x102535B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CGJPAUHWND__@@@Z @ 0x10250309 (-CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CGJPAUHWND__@@@Z.c)
 */

LRESULT __userpurge CPenWorkspaceExperienceManager::PWSManagerLowLevelMouseHook@<edx:eax>(
        int nCode,
        WPARAM wParam,
        LPARAM a3)
{
  HWND v3; // eax
  tagPOINT Point; // [esp+0h] [ebp-8h] BYREF

  if ( `anonymous namespace'::g_pwsExperienceManager
    && *((_BYTE *)`anonymous namespace'::g_pwsExperienceManager + 440)
    && ((_DWORD)wParam == 517 || (_DWORD)wParam == 514) )
  {
    GetCursorPos(&Point);
    v3 = WindowFromPoint(Point);
    if ( v3 )
      CPenWorkspaceExperienceManager::CloseCortanaIfNeeded(v3);
  }
  return CallNextHookEx(`anonymous namespace'::g_mouseHook, nCode, wParam, *(_QWORD *)&Point);
}
