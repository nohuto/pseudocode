/*
 * XREFs of ?SetShellFolder@CTrackShellMenu@@W3AGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z @ 0x699B4E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTrackShellMenu::SetShellFolder(
        int a1,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        HKEY a4,
        unsigned int a5)
{
  return CTrackShellMenu::SetShellFolder((CTrackShellMenu *)(a1 - 4), a2, a3, a4, a5);
}
