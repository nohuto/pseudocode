/*
 * XREFs of ?GetMenuInfo@CTrackShellMenu@@W3AGJPAPAUIShellMenuCallback@@PAI1PAK@Z @ 0x699B4D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTrackShellMenu::GetMenuInfo(
        int a1,
        struct IShellMenuCallback **a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  return CTrackShellMenu::GetMenuInfo((CTrackShellMenu *)(a1 - 4), a2, a3, a4, a5);
}
