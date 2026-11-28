/*
 * XREFs of ?QueryInterface@CFolderShortcut@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AFAB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderShortcut::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CFolderShortcut::QueryInterface((CFolderShortcut *)(a1 - 20), a2, a3);
}
