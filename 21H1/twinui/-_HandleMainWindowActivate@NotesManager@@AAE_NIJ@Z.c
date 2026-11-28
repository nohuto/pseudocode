/*
 * XREFs of ?_HandleMainWindowActivate@NotesManager@@AAE_NIJ@Z @ 0x102F44F8
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z @ 0x102FBF60 (-s_TopWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_MoveFocusToLastActiveWindow@NotesManager@@AAEJXZ @ 0x102F5B32 (-_MoveFocusToLastActiveWindow@NotesManager@@AAEJXZ.c)
 */

bool __thiscall NotesManager::_HandleMainWindowActivate(NotesManager *this, __int16 a2, int a3)
{
  return _InterlockedOr8((volatile signed __int8 *)this + 120, 0)
      && a2 == 1
      && !NotesManager::_MoveFocusToLastActiveWindow(this);
}
