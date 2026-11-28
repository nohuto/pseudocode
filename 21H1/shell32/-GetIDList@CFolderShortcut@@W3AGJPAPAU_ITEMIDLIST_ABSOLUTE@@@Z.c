/*
 * XREFs of ?GetIDList@CFolderShortcut@@W3AGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699AFA40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderShortcut::GetIDList(int a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return CFolderShortcut::GetIDList((CFolderShortcut *)(a1 - 4), a2);
}
