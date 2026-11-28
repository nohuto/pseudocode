/*
 * XREFs of ?Initialize@CTrackShellMenu@@W3AGJPAUIShellMenuCallback@@IIK@Z @ 0x699B4D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTrackShellMenu::Initialize(
        int a1,
        struct IShellMenuCallback *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  return CTrackShellMenu::Initialize((CTrackShellMenu *)(a1 - 4), a2, a3, a4, a5);
}
