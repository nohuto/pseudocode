/*
 * XREFs of ?SetMenuToolbar@CTrackShellMenu@@W3AGJPAUIUnknown@@K@Z @ 0x699B4E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTrackShellMenu::SetMenuToolbar(int a1, struct IUnknown *a2, unsigned int a3)
{
  return CTrackShellMenu::SetMenuToolbar((CTrackShellMenu *)(a1 - 4), a2, a3);
}
