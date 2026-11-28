/*
 * XREFs of ?QueryInterface@CFolderMenu@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AF980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderMenu::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFolderMenu::QueryInterface((CFolderMenu *)(a1 - 20), a2, a3);
}
