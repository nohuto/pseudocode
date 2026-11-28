/*
 * XREFs of ?QueryInterface@CFolderMenu@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AF990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderMenu::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFolderMenu::QueryInterface((CFolderMenu *)(a1 - 24), a2, a3);
}
