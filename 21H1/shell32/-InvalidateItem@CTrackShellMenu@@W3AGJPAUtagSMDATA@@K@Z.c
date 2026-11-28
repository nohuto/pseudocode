/*
 * XREFs of ?InvalidateItem@CTrackShellMenu@@W3AGJPAUtagSMDATA@@K@Z @ 0x699B4D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTrackShellMenu::InvalidateItem(int a1, struct tagSMDATA *a2, unsigned int a3)
{
  return CTrackShellMenu::InvalidateItem((CTrackShellMenu *)(a1 - 4), a2, a3);
}
