/*
 * XREFs of ?Resolve@CFolderShortcut@@W3AGJPAUHWND__@@K@Z @ 0x699AFC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderShortcut::Resolve(int a1, HWND a2, unsigned int a3)
{
  return CFolderShortcut::Resolve((CFolderShortcut *)(a1 - 4), a2, a3);
}
