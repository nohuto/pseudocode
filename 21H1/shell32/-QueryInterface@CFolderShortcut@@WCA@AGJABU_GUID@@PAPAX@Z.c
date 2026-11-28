/*
 * XREFs of ?QueryInterface@CFolderShortcut@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AFAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderShortcut::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CFolderShortcut::QueryInterface((CFolderShortcut *)(a1 - 32), a2, a3);
}
