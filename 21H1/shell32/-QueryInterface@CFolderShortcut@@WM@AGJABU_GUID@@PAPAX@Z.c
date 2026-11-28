/*
 * XREFs of ?QueryInterface@CFolderShortcut@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AFB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderShortcut::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CFolderShortcut::QueryInterface((CFolderShortcut *)(a1 - 12), a2, a3);
}
