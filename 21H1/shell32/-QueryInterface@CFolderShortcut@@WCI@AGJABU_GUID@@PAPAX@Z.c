/*
 * XREFs of ?QueryInterface@CFolderShortcut@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699AFB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderShortcut::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CFolderShortcut::QueryInterface((CFolderShortcut *)(a1 - 40), a2, a3);
}
