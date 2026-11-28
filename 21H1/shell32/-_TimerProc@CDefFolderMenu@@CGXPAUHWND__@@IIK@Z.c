/*
 * XREFs of ?_TimerProc@CDefFolderMenu@@CGXPAUHWND__@@IIK@Z @ 0x69A78370
 * Callers:
 *     <none>
 * Callees:
 *     ?_KillTimerAndSetCursor@CDefFolderMenu@@CGXIPBG@Z @ 0x69A77D59 (-_KillTimerAndSetCursor@CDefFolderMenu@@CGXIPBG@Z.c)
 */

void __stdcall CDefFolderMenu::_TimerProc(HWND a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  CDefFolderMenu::_KillTimerAndSetCursor(a3, (const WCHAR *)0x7F8A);
}
