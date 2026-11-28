/*
 * XREFs of ?SetMenu@CTrackShellMenu@@W3AGJPAUHMENU__@@PAUHWND__@@K@Z @ 0x699B4E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTrackShellMenu::SetMenu(int a1, HMENU a2, HWND a3, unsigned int a4)
{
  return CTrackShellMenu::SetMenu((CTrackShellMenu *)(a1 - 4), a2, a3, a4);
}
