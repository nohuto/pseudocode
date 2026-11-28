/*
 * XREFs of ?QueryInterface@CFolderMenu@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AF970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderMenu::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFolderMenu::QueryInterface((CFolderMenu *)(a1 - 16), a2, a3);
}
