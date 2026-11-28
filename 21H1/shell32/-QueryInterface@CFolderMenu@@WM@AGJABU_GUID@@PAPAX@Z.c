/*
 * XREFs of ?QueryInterface@CFolderMenu@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AF9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderMenu::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFolderMenu::QueryInterface((CFolderMenu *)(a1 - 12), a2, a3);
}
