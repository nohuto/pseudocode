/*
 * XREFs of ?SetIDList@CFolderShortcut@@W3AGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699AFC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderShortcut::SetIDList(int a1, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  return CFolderShortcut::SetIDList((CFolderShortcut *)(a1 - 4), a2);
}
