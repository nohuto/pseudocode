/*
 * XREFs of ?GetShellFolder@CTrackShellMenu@@W3AGJPAKPAPAU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x699B4D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTrackShellMenu::GetShellFolder(
        int a1,
        unsigned int *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3,
        const struct _GUID *a4,
        void **a5)
{
  return CTrackShellMenu::GetShellFolder((CTrackShellMenu *)(a1 - 4), a2, a3, a4, a5);
}
