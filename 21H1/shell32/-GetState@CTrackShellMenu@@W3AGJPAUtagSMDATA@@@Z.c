/*
 * XREFs of ?GetState@CTrackShellMenu@@W3AGJPAUtagSMDATA@@@Z @ 0x699B4D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTrackShellMenu::GetState(int a1, struct tagSMDATA *a2)
{
  return CTrackShellMenu::GetState((CTrackShellMenu *)(a1 - 4), a2);
}
