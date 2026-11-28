/*
 * XREFs of ?QueryInterface@CFolderShortcut@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699AFAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderShortcut::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CFolderShortcut::QueryInterface((CFolderShortcut *)(a1 - 28), a2, a3);
}
