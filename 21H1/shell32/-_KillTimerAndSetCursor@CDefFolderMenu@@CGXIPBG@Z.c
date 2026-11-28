/*
 * XREFs of ?_KillTimerAndSetCursor@CDefFolderMenu@@CGXIPBG@Z @ 0x69A77D59
 * Callers:
 *     ?OnTaskComplete@CDefFolderMenu@@UAGJIK@Z @ 0x69A76A70 (-OnTaskComplete@CDefFolderMenu@@UAGJIK@Z.c)
 *     ?_TimerProc@CDefFolderMenu@@CGXPAUHWND__@@IIK@Z @ 0x69A78370 (-_TimerProc@CDefFolderMenu@@CGXPAUHWND__@@IIK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefFolderMenu::_KillTimerAndSetCursor(int a1, const WCHAR *a2)
{
  HCURSOR CursorW; // eax
  UINT_PTR v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = a1;
  KillTimer(0, v4);
  CursorW = LoadCursorW(0, a2);
  SetCursor(CursorW);
}
