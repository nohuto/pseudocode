/*
 * XREFs of ?GetMenu@CTrackShellMenu@@W3AGJPAPAUHMENU__@@PAPAUHWND__@@PAK@Z @ 0x699B4D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTrackShellMenu::GetMenu(int a1, HMENU *a2, HWND *a3, unsigned int *a4)
{
  return CTrackShellMenu::GetMenu((CTrackShellMenu *)(a1 - 4), a2, a3, a4);
}
