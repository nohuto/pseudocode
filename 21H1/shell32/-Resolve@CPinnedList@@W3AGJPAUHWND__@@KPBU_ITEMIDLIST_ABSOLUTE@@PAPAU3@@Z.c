/*
 * XREFs of ?Resolve@CPinnedList@@W3AGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z @ 0x699AD6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPinnedList::Resolve(
        int a1,
        HWND a2,
        unsigned int a3,
        const ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  return CPinnedList::Resolve((CPinnedList *)(a1 - 4), a2, a3, a4, a5);
}
